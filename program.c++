#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Graph representation using an adjacency list
vector<int> graph[6];

// Breadth-First Search (BFS)
void BFS(int start) {
    bool visited[6] = {false};

    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        cout << char(current + 'A') << " ";

        for (int neighbor : graph[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

// Depth-First Search (DFS)
void DFS(int current, bool visited[]) {
    visited[current] = true;

    cout << char(current + 'A') << " ";

    for (int neighbor : graph[current]) {
        if (!visited[neighbor]) {
            DFS(neighbor, visited);
        }
    }
}

int main() {

    // Adding edges to the graph
    graph[0] = {1, 2}; // A -> B, C
    graph[1] = {3, 4}; // B -> D, E
    graph[2] = {5};    // C -> F

    cout << "BFS Traversal: ";
    BFS(0);

    cout << "\nDFS Traversal: ";

    bool visited[6] = {false};
    DFS(0, visited);

    cout << endl;

    return 0;
}