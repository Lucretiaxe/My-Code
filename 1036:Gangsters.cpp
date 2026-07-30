#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

int main() {
    ios
    int N, K, T;
    cin >> N >> K >> T;

    vector<int> Ti(N), Pi(N), Si(N);
    for (int i = 0; i < N; ++i) cin >> Ti[i];
    for (int i = 0; i < N; ++i) cin >> Pi[i];
    for (int i = 0; i < N; ++i) cin >> Si[i];

    // 1. 构建去重排序的时间点序列
    vector<int> times;
    times.push_back(0);  // 初始时刻
    for (int t : Ti) times.push_back(t);
    sort(times.begin(), times.end());
    times.erase(unique(times.begin(), times.end()), times.end());
    int M = times.size();

    // 2. 建立时间点到下标的映射
    unordered_map<int, int> time_to_idx;
    for (int i = 0; i < M; ++i) {
        time_to_idx[times[i]] = i;
    }

    // 3. 聚合每个时间点每种开度的收益
    vector<vector<int>> gain(M, vector<int>(K + 1, 0));
    for (int i = 0; i < N; ++i) {
        int idx = time_to_idx[Ti[i]];
        gain[idx][Si[i]] += Pi[i];
    }

    // 4. 动态规划
    const int INF = 1e9;
    vector<vector<int>> dp(M, vector<int>(K + 1, -INF));
    dp[0][0] = 0;  // 初始门关闭，收益为0

    for (int j = 1; j < M; ++j) {
        int dt = times[j] - times[j - 1];
        for (int s_prev = 0; s_prev <= K; ++s_prev) {
            if (dp[j - 1][s_prev] < 0) continue;  // 不可达状态跳过
            int low = max(0, s_prev - dt);
            int high = min(K, s_prev + dt);
            for (int s = low; s <= high; ++s) {
                dp[j][s] = max(dp[j][s], dp[j - 1][s_prev] + gain[j][s]);
            }
        }
    }

    // 5. 取最大总收益
    int ans = 0;
    for (int s = 0; s <= K; ++s) {
        ans = max(ans, dp[M - 1][s]);
    }
    cout << ans << endl;

    return 0;
}