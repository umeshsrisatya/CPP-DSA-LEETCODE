class Solution {
private:
    void bfs(vector<vector<char>>& grid, vector<vector<int>>& visited, int row,
             int col, int m, int n) {
        if (grid.size() == 0)
            return;
        queue<pair<int, int>> q;
        visited[row][col] = 1;
        q.push({row, col});
        while (!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            vector<pair<int, int>> directions = {
                {-1, 0}, {0, -1}, {0, 1}, {1, 0}};

            for (pair<int, int> dr : directions) {
                int newRow = dr.first + r;
                int newCol = dr.second + c;
                if (newCol >= 0 && newRow >= 0 && newCol < m && newRow < n &&
                    grid[newRow][newCol] == '1' &&
                    visited[newRow][newCol] == 0) {
                    visited[newRow][newCol] = 1;
                    q.push({newRow, newCol});
                }
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> visited(n, vector<int>(m, 0));

        int cnt = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1' && visited[i][j] == 0) {
                    bfs(grid, visited, i, j, m, n);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};