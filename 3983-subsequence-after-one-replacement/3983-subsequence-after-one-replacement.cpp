class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        unordered_map<char,vector<int>> mp;

        for(int i=0;i<t.length();i++){
            mp[t[i]].push_back(i);
        }
        bool isOk=true;
        int prevCharIdx=-1;
        for(int i=0;i<s.length();i++){

            //check if a s[i] is present in t
            if(mp.count(s[i])){
                //now check if that length is >= t else we can use isOK
                int idx=-1;
                auto it = upper_bound(mp[s[i]].begin(), mp[s[i]].end(), prevCharIdx);
                if(it != mp[s[i]].end()) {
                    idx = *it;
                }
                if(idx<=prevCharIdx){
                    if(isOk){
                        prevCharIdx=i;
                        isOk=false;
                        continue;
                    }
                    return false;
                }
                // ill check if the len from that index is greater or equal
                else if((t.length()-idx)<(s.length()-i)){
                    if(isOk){
                        prevCharIdx=i;
                        isOk=false;    
                        continue;
                    }else{
                        return false;
                    }
                }
                prevCharIdx=idx;
            }else{
                if(isOk){
                    prevCharIdx+=1;
                    isOk=false;
                }else{
                    return false;
                }
            }
        }
        return true;
    }
};