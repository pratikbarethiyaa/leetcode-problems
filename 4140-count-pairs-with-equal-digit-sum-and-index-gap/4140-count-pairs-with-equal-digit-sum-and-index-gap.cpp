class Solution {
public:
    int getSum(int n){
        int s=0;
        while(n>0){
            int ld=n%10;
            s+=ld;
            n/=10;
        }
        return s;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,int> mp;
        int n=nums.size();
        long long res=0;
        for(int i=d;i<n;i++){
            mp[getSum(nums[i-d])]++;
            res+=mp[getSum(nums[i])];
        }
        return res;
    }
};