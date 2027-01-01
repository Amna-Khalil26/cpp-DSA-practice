#include "Graph.hpp"

#include <iostream>
#include <vector>

void printOrder(const char* label, const std::vector<std::size_t>& order) {
    std::cout << label << ":";
    for (const auto vertex : order) {
        std::cout << ' ' << vertex;
    }
    std::cout << '\n';
}

int main() {
    Graph graph(6);
    graph.addEdge(0, 1);
    graph.addEdge(0, 2);
    graph.addEdge(1, 3);
    graph.addEdge(1, 4);
    graph.addEdge(2, 5);

    printOrder("BFS", graph.bfs(0));
    printOrder("DFS", graph.dfs(0));
}
