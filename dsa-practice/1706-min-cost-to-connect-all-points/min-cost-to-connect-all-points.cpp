class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<pair<int,int>>adj[n];

        // points to adjancency list
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int wt = abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]);
                adj[i].push_back({j,wt});
                adj[j].push_back({i,wt});
            }
        }
        vector<int>vis(n,0);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        int sum = 0;
        // {wt, node}
        pq.push({0,0});
        while(!pq.empty()){
            int node = pq.top().second;
            int wt = pq.top().first;
            pq.pop();

            if(vis[node] == 1) continue;
            sum += wt;
            vis[node] = 1;
            for(auto it: adj[node]){
                int adjNode = it.first;
                int adjWt = it.second;
                if(vis[adjNode] == 0){
                    pq.push({adjWt,adjNode});
                }
            }
        }
        return sum;
    }
};