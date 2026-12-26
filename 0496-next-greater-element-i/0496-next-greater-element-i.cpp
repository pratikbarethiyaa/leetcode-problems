class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n=nums2.size();
        vector<int> NSL(n,n);
        stack<int> st;

        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                NSL[i]=-1;
            }else{
                while(!st.empty() && nums2[i]>nums2[st.top()]){
                    st.pop();
                }
                if(st.empty()) NSL[i]=-1;
                else NSL[i]=nums2[st.top()];
            }

            st.push(i);
        }

        // for(auto &e : NSL){
        //     cout << e << " ";
        // }
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums2[i]]=i;
        }

        vector<int> res(nums1.size());

        for(int i=0;i<nums1.size();i++){
            res[i]=NSL[mp[nums1[i]]];
        }

        return res;
    }
};