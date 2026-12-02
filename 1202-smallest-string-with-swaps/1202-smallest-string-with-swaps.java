class Solution {
    int rank[];
    int par[];

    public void ini(int n){
        rank=new int[n];
        par=new int[n];

        for(int i=0;i<n;i++){
            par[i]=i;
        }
    }
    public int find(int x){
        if(x==par[x]){
            return x;
        }
        return par[x]=find(par[x]);
    }
    public void union(int x,int y){
        int parX=find(x);
        int parY=find(y);

        if(rank[parX]>rank[parY]){
            par[parY]=parX;
        }else if(rank[parX]==rank[parY]){
            par[parY]=parX;
            rank[parX]++;
        }else{
            par[parX]=parY;
        }
    }
    public String smallestStringWithSwaps(String s, List<List<Integer>> pairs) {
        int n=s.length();
        ini(n);

        for(List<Integer> pair : pairs){
            union(pair.get(0),pair.get(1));
        }
        Map<Integer,List<Integer>> map=new HashMap<>();
        for(int i=0;i<n;i++){
            map.computeIfAbsent(find(i), k -> new ArrayList<>()).add(i);
        }
        char res[]=s.toCharArray();
        for(Integer key : map.keySet()){
            List<Integer> l=map.get(key);
            char arr[]=new char[l.size()];
            for(int i=0;i<l.size();i++){
                arr[i]=res[l.get(i)];
            }
            Arrays.sort(arr);
            for(int i=0;i<l.size();i++){
                res[l.get(i)]=arr[i];
            }
        }
        return new String(res);
    }
}