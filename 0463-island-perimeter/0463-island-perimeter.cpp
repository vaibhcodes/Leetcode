class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;
        vector<vector<bool>> visited(m, vector<bool>(n, false));

        int perimeter = 0;

        // Find starting land cell
        int sr = -1, sc = -1;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    sr = i;
                    sc = j;
                    break;
                }
            }
            if (sr != -1) break;
        }

        // Start BFS
        q.push({sr, sc});
        visited[sr][sc] = true;

        // Four directions: up, right, down, left
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        while (!q.empty()) {

            auto [r, c] = q.front();
            q.pop();

            for (int d = 0; d < 4; d++) {

                int nr = r + dr[d];
                int nc = c + dc[d];

                // Outside the grid or water
                if (nr < 0 || nr >= m || nc < 0 || nc >= n ||
                    grid[nr][nc] == 0) {

                    perimeter++;
                }

                // Unvisited land
                else if (!visited[nr][nc]) {

                    visited[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }

        return perimeter;
    }
};