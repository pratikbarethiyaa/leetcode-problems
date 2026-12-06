class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> indeg,outdeg; //key-node & val-indegree/outdegree

        //creating a adj list + finding indegre and outdegre
        for(int i=0;i<pairs.size();i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            outdeg[pairs[i][0]]++;
            indeg[pairs[i][1]]++;
        }
        int startNode=pairs[0][0]; 
        //now we will find the starting node to apply eulerian's thm
        for(auto &it : adj){
            int node=it.first;
            if(outdeg[node]-indeg[node]==1){ //we r finding the start node if this cond 
                                            // fails means its a eulerian's full graph and we can take any start point
                startNode=node;
                break;
            }
        }
        vector<int> eulerPath;
        stack<int> st;
        st.push(startNode);

        //now applying the dfs on the graph
        while(!st.empty()){
            int curr=st.top();
            if(!adj[curr].empty()){
                int ngbr=adj[curr].back();
                adj[curr].pop_back();
                st.push(ngbr);
            }else{
                eulerPath.push_back(curr);
                st.pop();
            }
        }
        reverse(eulerPath.begin(),eulerPath.end());
        vector<vector<int>> res;

        for(int i=0;i<eulerPath.size()-1;i++){
            res.push_back({eulerPath[i],eulerPath[i+1]});
        }
        return res;

    }
};