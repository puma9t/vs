// Graph Coloring using Backtracking (4 vertices, 2 colors)
#include <iostream>
using namespace std;

#define V 4

const char vertexName[V] = {'A', 'B', 'C', 'D'};
const char* colorName[] = {"", "Red", "Green"};

// Check if color c can be assigned to vertex v
bool isSafe(int v, int graph[V][V], int color[], int c) {
    for (int i = 0; i < V; i++)
        if (graph[v][i] == 1 && color[i] == c)
            return false;
    return true;
}

// Recursive backtracking function
bool graphColoring(int graph[V][V], int m, int color[], int v) {
    if (v == V)                       // all vertices colored
        return true;

    for (int c = 1; c <= m; c++) {
        if (isSafe(v, graph, color, c)) {
            color[v] = c;             // assign color
            if (graphColoring(graph, m, color, v + 1))
                return true;
            color[v] = 0;             // backtrack
        }
    }
    return false;                     // no valid color for this vertex
}

int main() {
    int graph[V][V] = {
        {0, 1, 1, 0},   // A
        {1, 0, 1, 1},   // B
        {1, 1, 0, 1},   // C
        {0, 1, 1, 0}    // D
    };

    int m = 2;                                  // Red and Green
    int color[V] = {0};

    cout << "Adjacency Matrix:\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++)
            cout << graph[i][j] << " ";
        cout << endl;
    }
    cout << "\nColoring with " << m << " colors (Red, Green)...\n\n";

    if (graphColoring(graph, m, color, 0)) {
        cout << "Solution exists:\n";
        for (int i = 0; i < V; i++)
            cout << "Vertex " << vertexName[i] << " -> " << colorName[color[i]] << endl;
    } else {
        cout << "No solution exists using 2 colors." << endl;
    }
    return 0;
}
