class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;

        for(auto &e : bulbs){
            if(st.count(e)){
                st.erase(e);
            }
            else st.insert(e);
        }
        vector<int> v(st.begin(),st.end());
        return v;
    }
};