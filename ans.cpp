#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5; // Adjust as needed

// Adjacency list for the graph of selected intervals
vector<int> adj[N];
bool visited[N];

// DFS to check if path exists from start to end
void dfs(int u) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) {
            dfs(v);
        }
    }
}

// Function to check if two nodes are connected
bool are_connected(int start_node, int end_node) {
    // Reset visited array for a new traversal
    for (int i = 0; i < N; ++i) visited[i] = false;

    // Start DFS from the start_node
    dfs(start_node);

    // If end_node was visited, they are connected
    return visited[end_node];
}


int main() {
    int n;
    cin >> n;

    vector<tuple<int, int, int>> intervals; // {a, b, index}

    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        intervals.push_back({ a, b, i + 1 });
    }

    // Sort by interval length descending
    sort(intervals.begin(), intervals.end(), [](auto& x, auto& y) {
        return (get<1>(x) - get<0>(x)) > (get<1>(y) - get<0>(y));
         });

    vector<tuple<int, int, int>> selected; // Chosen intervals

    for (auto& [a, b, idx] : intervals) {
        // Use DFS to check for a cycle before adding
        if (!are_connected(a, b)) {
            selected.push_back({ a, b, idx });
            // Add this edge to our graph
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
    }

    // The rest of the logic for calculating f(S') is the same...
    sort(selected.begin(), selected.end());

    vector<pair<int, int>> merged;
    for (auto& [a, b, _] : selected) {
        if (merged.empty() || a > merged.back().second) {
            merged.push_back({ a, b });
        }
        else {
            merged.back().second = max(merged.back().second, b);
        }
    }

    int f = 0;
    for (auto& [a, b] : merged) {
        f += (b - a);
    }

    int g = 0; // No cycles by construction

    cout << "Maximum f(S') - g(S') = " << (f - g) << '\n';
    cout << "Selected indices:\n";
    for (auto& [_, __, idx] : selected) {
        cout << idx << " ";
    }
    cout << '\n';

    return 0;
}
