class Solution {
    class Pair{
        char ch;
        int freq;
        Pair(char c,int f){
            this.ch=c;
            this.freq=f;
        }
    }
    public int minDeletion(String s, int k) {
        Map<Character,Integer> map=new HashMap<>();

        for(int i=0;i<s.length();i++){
            char ch=s.charAt(i);
            map.put(ch,map.getOrDefault(ch,0)+1);
        }
        List<Pair> list=new ArrayList<>();
        for(Character key : map.keySet()){
            list.add(new Pair(key,map.get(key)));
        }
        if(list.size()<=k) return 0;
        list.sort((a, b) -> Integer.compare(a.freq, b.freq));
        int res=0;
        for(int i=0;i<map.size()-k;i++){
            Pair curr=list.get(i);
            res+=curr.freq;
        }
        return res;
    }
}