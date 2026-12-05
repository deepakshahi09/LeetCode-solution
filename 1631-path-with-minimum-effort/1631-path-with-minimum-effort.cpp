class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& he) {
        int n = he.size();
        int m = he[0].size();
        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
        priority_queue<
            pair<int,pair<int,int>>,
            vector<pair<int,pair<int,int>>>,
            greater<pair<int,pair<int,int>>>
        >pq;
        pq.push({0,{0,0}});
        dist[0][0]= 0;
        int delcol[] = {-1,0,1,0};
        int delrow[] = {0,1,0,-1};

        while(!pq.empty()){
            int dis = pq.top().first;
            int row = pq.top().second.first;
            int col = pq.top().second.second;
            pq.pop();

            if(row == n-1 && col == m-1){
                return dis;
            }
            for(int i=0;i<4;i++){
                int nrow = row+delrow[i];
                int ncol = col+delcol[i];

                if(nrow<n && nrow >=0 && ncol < m && ncol >=0){
                    int eff = max(dis,abs(he[row][col] - he[nrow][ncol]));
                    if(eff < dist[nrow][ncol]){
                        dist[nrow][ncol] = eff;
                        pq.push({eff,{nrow,ncol}});
                    }
                }

            }
        }
        return 0;

    }
};