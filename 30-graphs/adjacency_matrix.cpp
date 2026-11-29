#include <iostream>
#include <vector>
int main() {
    int n; std::cout << "Vertices (0-100): ";
    if (!(std::cin >> n) || n < 0 || n > 100) { std::cout << "Invalid vertex count.\n"; return 1; }
    std::vector<std::vector<int>> matrix(static_cast<std::size_t>(n), std::vector<int>(static_cast<std::size_t>(n), 0));
    int m; std::cout << "Edges (0-10000): ";
    if (!(std::cin >> m) || m < 0 || m > 10000 || (n == 0 && m > 0)) { std::cout << "Invalid edge count.\n"; return 1; }
    std::cout << "Enter undirected edge pairs using vertices 0 to " << (n ? n - 1 : 0) << ":\n";
    for (int i = 0; i < m; ++i) {
        int a, b;
        if (!(std::cin >> a >> b) || a < 0 || a >= n || b < 0 || b >= n) { std::cout << "Invalid endpoint.\n"; return 1; }
        matrix[a][b] = matrix[b][a] = 1;
    }
    std::cout << "Adjacency matrix:\n";
    for (const auto& row : matrix) { for (int value : row) std::cout << value << ' '; std::cout << '\n'; }
}
