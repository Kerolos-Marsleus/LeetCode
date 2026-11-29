#include <vector>
#include <queue>

bool validPath(int n, std::vector<std::vector<int>> &edges, int source, int destination)
{
    std::vector<std::vector<int>> adj(n);
    for (auto &e : edges)
    {
        adj[e[0]].push_back(e[1]);
        adj[e[1]].push_back(e[0]);
    }

    std::queue<int> q;
    std::vector<bool> visited(n);
    q.push(source);
    visited[source] = true;

    while (!q.empty())
    {
        int cur = q.front();
        if (cur == destination)
        {
            return true;
        }
        q.pop();
        for (auto i : adj[cur])
        {
            if (!visited[i])
            {
                q.push(i);
                visited[i] = true;
            }
        }
    }
    return false;
}