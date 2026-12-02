/*
 * @Time    : 2026/12/2 10:34:58
 * @Author  : 墨烟行(GitHub UserName: CloudSwordSage)
 * @File    : und_graph.cpp
 * @Desc    : 无向图
 */

#include <iostream>
#include <vector>
#include <queue>

enum class Status { Success, Error };

class Graph {
    private:
    int vertices;
    std::vector<std::vector<int>> adjMatrix;

    auto dfs(int u, std::vector<bool> & visited) -> void {
        visited[u] = true;
        std::cout << u << " ";
        for (int v = 0; v < vertices; ++v) {
            if (adjMatrix[u][v] == 1 && !visited[v]) {
                dfs(v, visited);
            }
        }
    }

    public:
    Graph(int v) : vertices(v) {
        adjMatrix.resize(v);
        for (int i = 0; i < v; ++i) {
            adjMatrix[i].resize(v, 0);
        }
    }

    auto addEdge(int u, int v) -> Status {
        if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
            return Status::Error;
        }
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1;
        return Status::Success;
    }

    auto dfs(int start) -> Status {
        if (start < 0 || start >= vertices) {
            return Status::Error;
        }
        std::vector<bool> visited(vertices, false);
        dfs(start, visited);
        std::cout << std::endl;
        return Status::Success;
    }

    auto bfs(int start) -> Status {
        if (start < 0 || start >= vertices) {
            return Status::Error;
        }
        std::vector<bool> visited(vertices, false);
        std::queue<int> q;
        visited[start] = true;
        q.push(start);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            std::cout << u << " ";
            for (int v = 0; v < vertices; ++v) {
                if (adjMatrix[u][v] == 1 && !visited[v]) {
                    visited[v] = true;
                    q.push(v);
                }
            }
        }
        std::cout << std::endl;
        return Status::Success;
    }
};

auto main() -> int {
    Graph g(8);
    g.addEdge(0, 4);
    g.addEdge(0, 1);
    g.addEdge(1, 5);
    g.addEdge(5, 2);
    g.addEdge(5, 6);
    g.addEdge(2, 3);
    g.addEdge(2, 6);
    g.addEdge(6, 3);
    g.addEdge(6, 7);
    g.addEdge(3, 7);

    std::cout << "DFS: ";
    g.dfs(1);
    std::cout << "BFS: ";
    g.bfs(1);
    return 0;
}
