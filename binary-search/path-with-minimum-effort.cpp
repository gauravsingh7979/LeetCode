class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size(), m = heights[0].size();
        
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<>
        > pq;
        
        pq.push({0, {0,0}});
        dist[0][0] = 0;
        
        int dir[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
        
        while(!pq.empty()) {
            auto [effort, cell] = pq.top();
            pq.pop();
            
            int x = cell.first, y = cell.second;
            
            if(x == n-1 && y == m-1) return effort;
            
            for(auto &d : dir) {
                int nx = x + d[0];
                int ny = y + d[1];
                
                if(nx >= 0 && ny >= 0 && nx < n && ny < m) {
                    int newEffort = max(
                        effort,
                        abs(heights[x][y] - heights[nx][ny])
                    );
                    
                    if(newEffort < dist[nx][ny]) {
                        dist[nx][ny] = newEffort;
                        pq.push({newEffort, {nx, ny}});
                    }
                }
            }
        }
        
        return 0;
    }
};