class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int prevSubArrLen=0;
        int i=0;

        int res=1;

        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1]){
                j++;
            }
            int len=j-i+1;
            res=max(res,min(n,len+1));

            //exploring merg..
            if(i>=2){
                bool changeLeft=(nums[i-2]<=nums[i]);
                bool chanceCurr=(i+1<n) && (nums[i-1]<=nums[i+1]);

                if(changeLeft || chanceCurr){
                    res=max(res,prevSubArrLen+len);
                }
            }
            prevSubArrLen=len;
            i=j+1;
        }
        return res;
    }
};