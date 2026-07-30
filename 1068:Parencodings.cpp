#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

const int INF = 1e9;

int main() {
    int n;
    while (cin >> n && n != 0) {
        vector<vector<int>> dist(n + 1, vector<int>(n + 1, INF));
        for (int i = 1; i <= n; ++i) {
            dist[i][i] = 0;
        }

        // 读入每个经纪人的联系人
        for (int i = 1; i <= n; ++i) {
            int contacts;
            cin >> contacts;
            for (int j = 0; j < contacts; ++j) {
                int v, w;
                cin >> v >> w;
                dist[i][v] = min(dist[i][v], w);
            }
        }

        for (int k = 1; k <= n; ++k) {
            for (int i = 1; i <= n; ++i) {
                for (int j = 1; j <= n; ++j) {
                    if (dist[i][k] != INF && dist[k][j] != INF) {
                        dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                    }
                }
            }
        }

        int best_start = -1;
        int min_time = INF;

        for (int i = 1; i <= n; ++i) {
            int max_dist = 0;
            bool reachable = true;
            for (int j = 1; j <= n; ++j) {
                if (i == j) continue;
                if (dist[i][j] == INF) {
                    reachable = false;
                    break;
                }
                max_dist = max(max_dist, dist[i][j]);
            }
            if (reachable && max_dist < min_time) {
                min_time = max_dist;
                best_start = i;
            }
        }

        if (best_start == -1) {
            cout << "disjoint" << endl;
        } else {
            cout << best_start << " " << min_time << endl;
        }
    }
    return 0;
}