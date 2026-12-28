
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // Step 1: Build directed weighted graph (1-based to 0-based)
        vector<vector<pair<int,int>>> adj(n);
        for(int i = 0; i < times.size(); i++) {
            int s = times[i][0];
            int d = times[i][1];
            int w = times[i][2];

            adj[s-1].push_back({d-1, w});
        }
        // Step 2: Initialize min heap and distance array
  priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>> pq;
         vector<int> dist(n, INT_MAX);
        // Step 3: Initialize source
        dist[k-1] = 0;
        pq.push({0, k-1});

        // Step 4: Apply Dijkstra
        while(!pq.empty()) {
            auto p= pq.top();
            pq.pop();
            int d = p.first;
            int node = p.second;

            // Skip outdated entries
            if(d > dist[node]) continue;

            // Step 5: Explore neighbours and relax edges
            for(int j = 0; j < adj[node].size(); j++) {
                int neigh = adj[node][j].first;
                int wt = adj[node][j].second;

                if(d + wt < dist[neigh]) {
                    dist[neigh] = d + wt;
                    pq.push({dist[neigh], neigh});
                }
            }
        }

        // Step 6: Find maximum shortest distance
        int ans = 0;

        for(int i = 0; i < n; i++) {
            if(dist[i] == INT_MAX) return -1;
            ans = max(ans, dist[i]);
        }

        return ans;
    }
};
