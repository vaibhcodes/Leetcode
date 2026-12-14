class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool>visited(n,false);
        queue<int>q;

        q.push(0);
        visited[0]= true;
        int count = 1;

        while(!q.empty()){
            int room= q.front();
            q.pop();

            for(int neigh : rooms[room]){
                if (!visited[neigh]){
                    visited[neigh] = true;
                    q.push(neigh);
                    count++;
                }   
            }
        }
        return count ==n;

        
        
    }
};