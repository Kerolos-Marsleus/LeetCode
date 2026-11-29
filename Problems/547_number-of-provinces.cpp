#include <vector>
#include <queue>

class Solution {
public:
    int findCircleNum(std::vector<std::vector<int>>& isConnected) {
        const int n = static_cast<int>(isConnected.size());
        std::vector<bool> isVisited(n);
        int provivnces = 0;
        for(int i = 0; i < n; ++i){
            if(isVisited[i] == false){
                /// start bfs now 
                std::queue<int> q;
                provivnces++;
                q.push(i);
                while(!q.empty()){
                    int cur = q.front();
                    q.pop();
                    for(int j = 0; j < n; ++j){
                        // the columns see if they are visited if not add them to queue
                        // these are the neighbors
                        if(isVisited[j] == false && isConnected[cur][j]){
                            q.push(j);
                            isVisited[j] = true;

                        }
                    }
                }

            }
        }
        
        return provivnces;
    }

};