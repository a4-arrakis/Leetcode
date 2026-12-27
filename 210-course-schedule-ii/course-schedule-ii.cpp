class Solution {
public:
    // same as topological sort lc 207
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
         int n=prerequisites.size();
        vector<int>indeg(numCourses,0);  //indeg and adj list vertex ke size jitna 
        vector<vector<int>>adj(numCourses);
        //adj list and indegree
        for(int i=0;i<n;i++){ //edges yaha ulta diya h
            int src=prerequisites[i][1];
            int dest=prerequisites[i][0];
            adj[src].push_back(dest);
            indeg[dest]++;
        }
        //1st jiska indegree 0 queue me push as starting node
        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(indeg[i]==0) q.push(i);
        }
        // oreder banayege topological sort
        vector<int>res;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            res.push_back(node);
            for(int i=0;i<adj[node].size();i++){
                int neigh=adj[node][i];
                indeg[neigh]--;
                if(indeg[neigh]==0) q.push(neigh);
            }
        }
        // is cycle then result me sare elements nhi hoge 
        if(res.size()==numCourses) return res;
        return {};
    }
};