class Solution {
public:

    void dfs(int room, vector<vector<int>>& rooms,
             vector<bool>& visited) {

        // Mark current room as visited
        visited[room] = true;

        // Explore all keys in the current room
        for (int key : rooms[room]) {

            // Visit only unvisited rooms
            if (!visited[key]) {
                dfs(key, rooms, visited);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        int n = rooms.size();

        vector<bool> visited(n, false);

        // Start DFS from room 0
        dfs(0, rooms, visited);

        // Check whether all rooms were visited
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                return false;
            }
        }

        return true;
    }
};