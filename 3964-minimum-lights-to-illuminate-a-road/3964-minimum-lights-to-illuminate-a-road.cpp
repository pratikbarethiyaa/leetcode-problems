class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n,0);

        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                diff[max(0,i-v)]+=1;
                if(i+v+1<n) diff[i+v+1]+=(-1);
            }
        }

        long long sum=0L;
        int res=0;
        int prev=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            if(sum==0){
                //now we know this pos has no bulb, so we will place on i+1 and skip two i's
                //but still adding cum sum
                if(prev==0){
                    res++;
                    prev+=2;
                }else{
                    prev-=1;
                } 
            }else{
                prev=0;
            }
        }
        return res;
    }
};