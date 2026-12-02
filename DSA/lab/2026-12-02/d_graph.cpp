/*
 * @Time    : 2026/12/2 10:35:09
 * @Author  : 墨烟行(GitHub UserName: CloudSwordSage)
 * @File    : d_graph.cpp
 * @Desc    : 有向图
 */

#include <iostream>
#include <vector>
#include <queue>

enum class Status { Success, Error };

class Graph {
    private:
    int vertex;
    std::vector<std::vector<int>> adjList; // 二维可变数组代替链表
    auto dfs(int u, std::vector<bool> & visited) -> void {
        visited[u] = true;
        std::cout << u << " ";
        // 逆序遍历, 获得和头插一致的访问顺序
        for (auto it = adjList[u].rbegin(); it != adjList[u].rend(); ++it) {
            int v = *it;
            if (!visited[v]) {
                dfs(v, visited);
            }
        }
    }

    public:
    Graph(int v) : vertex(v) {
        adjList.resize(v);
    }

    auto addEdge(int u, int v) -> Status {
        if (u < 0 || u >= vertex || v < 0 || v >= vertex) {
            return Status::Error;
        }
        // 尾插法, vector 头插每次都需要调整元素, 会比较慢
        adjList[u].push_back(v);
        return Status::Success;
    }

    auto dfs(int start) -> Status {
        if (start < 0 || start >= vertex) {
            return Status::Error;
        }
        std::vector<bool> visited(vertex, false);
        dfs(start, visited);
        std::cout << std::endl;
        return Status::Success;
    }

    auto bfs(int start) -> Status {
        if (start < 0 || start >= vertex) {
            return Status::Error;
        }
        std::vector<bool> visited(vertex, false);
        std::queue<int> q;
        visited[start] = true;
        q.push(start);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            std::cout << u << " ";
            // 逆序遍历, 获得和头插一致的访问顺序
            for (auto it = adjList[u].rbegin(); it != adjList[u].rend(); ++it) {
                int v = *it;
                if (!visited[v]) {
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

    g.addEdge(1, 0);
    g.addEdge(0, 4);
    g.addEdge(1, 5);
    g.addEdge(5, 6);
    g.addEdge(2, 5);
    g.addEdge(6, 7);
    g.addEdge(6, 2);
    g.addEdge(6, 3);
    g.addEdge(2, 3);
    g.addEdge(3, 7);

    std::cout << "DFS: ";
    g.dfs(1);
    std::cout << "BFS: ";
    g.bfs(1);

    return 0;
}
