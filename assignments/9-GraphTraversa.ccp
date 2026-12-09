/*
    Lab Assignment - Graph Traversal

    This program builds an undirected graph from user input. 
    It is implemented in C++ instead of Java.

    Key features:
    - Prompt for the number of vertices and edges
    - Stores each undirected edge in both vertices' adjacency lists
    - Uses recursive DFS to explore the graph
    - Tracks visited vertices to avoid visiting them more than once
    - Prints all reachable vertices in the order they are visited

    Created by:
    - Adam Huynh
    - CS 236 Fall Semester, LAVC

    GitHub repository:
    - https://github.com/daTaHere/lavc-cs236--adv-data-structs
*/

#include <iostream>
#include <vector>
using namespace std;

// ================ Prototype  =======================
void dfs(int vtx, const vector<vector<int>>& graph, vector<bool>& seen);

int main() {
    int vtxCnt;
    cout << "Enter number of vertices:\n";
    cin >> vtxCnt;

    
    vector<vector<int>> graph(vtxCnt);

    // Track visted vertex
    vector<bool> seen(vtxCnt, false);

    int edgeCnt;
    cout << "Enter number of edges:\n";
    cin >> edgeCnt;

    cout << "Enter edges (u v):\n";

    // initialize graph
    for (int i = 0; i < edgeCnt; i++) {
        int u, v;
        cin >> u >> v;

        // add edge to graph (undirected)
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int start;
    cout << "Enter starting vertex:\n";
    cin >> start;

    cout << "DFS Traversal:\n";
    dfs(start, graph, seen);
    cout << '\n';

    return 0;
}

// Traverse graph DFS and output nodes
void dfs(int vtx, const vector<vector<int>>& graph, vector<bool>& seen) {
    // Mark vertex as seen.
    seen[vtx] = true;
    cout << vtx << ' ';

    for (int neighbor : graph[vtx]) {
        if (!seen[neighbor]) {
            dfs(neighbor, graph, seen);
        }
    }
}
