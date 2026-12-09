class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.length();
        int m=sub.length();
        unordered_map<char,unordered_set<char>> mp;

        for(int i=0;i<mappings.size();i++){
            char oldC=mappings[i][0];
            char newC=mappings[i][1];
            mp[oldC].insert(newC);
        }
        
        int j=0;
        for(int i=0;i<n;i++){
            int previ=i;
            bool isOk=true;
            for(int j=0;j<m;j++){
                if(i<n && s[i]==sub[j] || mp[sub[j]].count(s[i])){
                    i++;
                }else{
                    isOk=false;
                    break;
                }        
            }
            if(isOk) return true;
            i=previ;
        }
        return false;
    }
};