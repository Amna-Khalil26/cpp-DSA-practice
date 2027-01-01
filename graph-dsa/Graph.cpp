#include "Graph.hpp"

#include <queue>
#include <stdexcept>
#include <utility>

Graph::Graph(std::size_t vertexCount, bool directed)
    : adjacency_(vertexCount), directed_(directed) {}

std::size_t Graph::vertexCount() const noexcept {
    return adjacency_.size();
}

void Graph::validateVertex(std::size_t vertex) const {
    if (vertex >= vertexCount()) {
        throw std::out_of_range("Vertex is outside the graph");
    }
}

void Graph::addEdge(std::size_t from, std::size_t to) {
    validateVertex(from);
    validateVertex(to);
    adjacency_[from].push_back(to);
    if (!directed_ && from != to) {
        adjacency_[to].push_back(from);
    }
}

std::vector<std::size_t> Graph::bfs(std::size_t start) const {
    validateVertex(start);
    std::vector<bool> visited(vertexCount(), false);
    std::vector<std::size_t> order;
    std::queue<std::size_t> pending;

    visited[start] = true;
    pending.push(start);
    while (!pending.empty()) {
        const auto vertex = pending.front();
        pending.pop();
        order.push_back(vertex);

        for (const auto neighbor : adjacency_[vertex]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                pending.push(neighbor);
            }
        }
    }
    return order;
}

std::vector<std::size_t> Graph::dfs(std::size_t start) const {
    validateVertex(start);
    std::vector<bool> visited(vertexCount(), false);
    std::vector<std::size_t> order;
    // Each frame stores a vertex and its next neighbor index.
    std::vector<std::pair<std::size_t, std::size_t>> frames;

    visited[start] = true;
    order.push_back(start);
    frames.emplace_back(start, 0);
    while (!frames.empty()) {
        const auto vertex = frames.back().first;
        if (frames.back().second == adjacency_[vertex].size()) {
            frames.pop_back();
            continue;
        }
        const auto neighbor = adjacency_[vertex][frames.back().second++];
        if (!visited[neighbor]) {
            visited[neighbor] = true;
            order.push_back(neighbor);
            frames.emplace_back(neighbor, 0);
        }
    }
    return order;
}
