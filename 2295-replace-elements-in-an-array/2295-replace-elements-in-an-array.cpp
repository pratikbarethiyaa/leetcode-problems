class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(auto &row : operations){
            int oldNum=row[0];
            int newNum=row[1];
            int idx=mp[oldNum];
            //finding the old & replacing with new then updating
            nums[idx]=newNum;
            mp.erase(oldNum);
            mp[newNum]=idx;
        }

        return nums;
    }
};