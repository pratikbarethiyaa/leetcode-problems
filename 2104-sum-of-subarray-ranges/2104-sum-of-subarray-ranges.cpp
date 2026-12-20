class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res=0L;

        for(int i=0;i<nums.size();i++){
            int mx=INT_MIN;
            int mn=INT_MAX;
            for(int j=i;j<nums.size();j++){
                mx=max(nums[j],mx);
                mn=min(nums[j],mn);
                res+=1L*(mx-mn);
            }
        }
        return res;
    }
};