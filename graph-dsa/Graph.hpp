#pragma once

#include <cstddef>
#include <vector>

// An unweighted graph with vertices numbered from 0 to vertexCount - 1.
class Graph {
public:
    explicit Graph(std::size_t vertexCount, bool directed = false);

    void addEdge(std::size_t from, std::size_t to);
    [[nodiscard]] std::size_t vertexCount() const noexcept;
    [[nodiscard]] std::vector<std::size_t> bfs(std::size_t start) const;
    [[nodiscard]] std::vector<std::size_t> dfs(std::size_t start) const;

private:
    void validateVertex(std::size_t vertex) const;

    std::vector<std::vector<std::size_t>> adjacency_;
    bool directed_;
};
