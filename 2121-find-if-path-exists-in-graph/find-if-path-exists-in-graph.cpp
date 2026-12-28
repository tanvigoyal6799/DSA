class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {

        vector<vector<int>> adj(n);

        // Step 1: Create graph
        for(auto e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        // Step 2: Create queue and visited
        queue<int> q;
        vector<bool> visited(n, false);

        // Step 3: Start BFS
        q.push(source);
        visited[source] = true;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            // Step 4: Check destination
            if(node == destination) {
                return true;
            }

            // Step 5: Visit neighbours
            for(auto x : adj[node]) {

                if(!visited[x]) {
                    visited[x] = true;
                    q.push(x);
                }
            }
        }

        return false;
    }
};