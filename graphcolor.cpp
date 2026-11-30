#include <iostream>
#include <string>

using namespace std;

const int V = 4;
const int M = 2;

int graph[V][V] = {
    {0, 1, 1, 0},
    {1, 0, 1, 1},
    {1, 1, 0, 1},
    {0, 1, 1, 0}
};

string colors[M] = {"Red", "Green"};
int color[V];

bool isSafe(int vertex, int c) {
    for (int i = 0; i < V; i++) {
        if (graph[vertex][i] == 1 && color[i] == c) {
            return false;
        }
    }
    return true;
}

bool graphColoring(int vertex) {
    if (vertex == V) {
        return true;
    }

    for (int c = 0; c < M; c++) {
        if (isSafe(vertex, c)) {
            color[vertex] = c;

            if (graphColoring(vertex + 1)) {
                return true;
            }

            color[vertex] = -1; // Backtrack
        }
    }

    return false;
}

int main() {
    for (int i = 0; i < V; i++) {
        color[i] = -1;
    }

    cout << "Graph Coloring using Backtracking" << endl;
    cout << "Available colors: Red and Green\n" << endl;

    if (graphColoring(0)) {
        cout << "Graph colored successfully:" << endl;
        for (int i = 0; i < V; i++) {
            cout << (char)('A' + i) << " : " << colors[color[i]] << endl;
        }
    } else {
        cout << "No solution exists using two colors." << endl;
    }
    return 0;
}