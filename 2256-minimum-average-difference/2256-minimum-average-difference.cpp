class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        //r we gonna use prefix sum
        int n=nums.size();
        vector<int> suffix(n);
        suffix[n-1]=nums[n-1];
        long long sum=nums[n-1];

        for(int i=n-2;i>=0;i--){
            sum+=nums[i];
            suffix[i]=sum/(n-i);
        }
        for(int i=0;i<n;i++){
            cout << suffix[i] << " ";
        }
        sum=0;
        int minAvgDiff=INT_MAX;
        int res=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int avg=sum/(i+1);
            if(i+1<n && abs(avg-suffix[i+1])<minAvgDiff){
                minAvgDiff=abs(avg-suffix[i+1]);
                res=i;
            }
        }
        if((sum/n)<minAvgDiff){
            return n-1;
        }
        return res;
    }
};