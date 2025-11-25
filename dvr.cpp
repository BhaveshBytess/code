#include <bits/stdc++.h>

using namespace std;

const int INF = 9999;

void solve(int n, vector<vector<pair<int, int>>>& adj) {
    vector<vector<int>> d(n + 1, vector<int>(n + 1, INF));
    vector<vector<int>> nh(n + 1, vector<int>(n + 1, -1));

    for (int i = 1; i <= n; i++) {
        d[i][i] = 0;
        nh[i][i] = i;
        for (auto& p : adj[i]) {
            d[i][p.first] = p.second;
            nh[i][p.first] = p.first;
        }
    }

    bool up;
    do {
        up = false;
        for (int i = 1; i <= n; i++) {
            for (auto& p : adj[i]) {
                int j = p.first;
                int w = p.second;
                
                for (int k = 1; k <= n; k++) {
                    if (d[j][k] != INF) {
                        int nd = w + d[j][k];
                        if (nd < d[i][k]) {
                            d[i][k] = nd;
                            nh[i][k] = j;
                            up = true;
                        }
                    }
                }
            }
        }
    } while (up);

    cout << "\nFinal Routing Tables:" << endl;
    for (int i = 1; i <= n; i++) {
        cout << "Router " << i << " Table:" << endl;
        cout << "Dest\tCost\tNext Hop" << endl;
        for (int j = 1; j <= n; j++) {
            cout << j << "\t" << d[i][j] << "\t";
            if (nh[i][j] != -1)
                cout << nh[i][j];
            else
                cout << "-";
            cout << endl;
        }
        cout << endl;
    }
}

int main() {
    int n, m;
    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<vector<pair<int, int>>> adj(n + 1);

    cout << "Enter edges (Source Dest Weight):" << endl;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); 
    }

    solve(n, adj);    
}