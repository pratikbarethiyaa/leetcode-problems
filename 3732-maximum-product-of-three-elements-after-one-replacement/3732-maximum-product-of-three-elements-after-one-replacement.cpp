class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int mx1=INT_MIN;
        int mx2=INT_MIN;

        for(int i=0;i<n;i++){ //5 7 8 9
            if(abs(nums[i])>mx1){
                mx1=abs(nums[i]); //5 7
                if(mx2<mx1){
                    int val=mx1;
                    mx1=mx2;
                    mx2=val;
                }
            }
        }
        if(mx2<0 || mx1>0){
            return 1LL*mx1*mx2*100000;
        }
        return 1LL*mx1*mx2*100000*-1;
    }
};