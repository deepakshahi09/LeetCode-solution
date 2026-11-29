
class Solution {
private:
    void dfs(int row, int col,
             vector<vector<int>>& visit,
             vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        visit[row][col] = 1;

        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];

            if (nrow >= 0 && nrow < n &&
                ncol >= 0 && ncol < m &&
                !visit[nrow][ncol] &&
                grid[nrow][ncol] == 1) {

                dfs(nrow, ncol, visit, grid);
            }
        }
    }

public:
    int numEnclaves(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> visit(n, vector<int>(m, 0));

        // First and last row
        for (int i = 0; i < m; i++) {

            if (grid[0][i] == 1 && !visit[0][i]) {
                dfs(0, i, visit, grid);
            }

            if (grid[n - 1][i] == 1 && !visit[n - 1][i]) {
                dfs(n - 1, i, visit, grid);
            }
        }

        // First and last column
        for (int i = 0; i < n; i++) {

            if (grid[i][0] == 1 && !visit[i][0]) {
                dfs(i, 0, visit, grid);
            }

            if (grid[i][m - 1] == 1 && !visit[i][m - 1]) {
                dfs(i, m - 1, visit, grid);
            }
        }

        // Count unvisited land cells
        int count = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (!visit[i][j] && grid[i][j] == 1) {
                    count++;
                }
            }
        }

        return count;
    }
};
