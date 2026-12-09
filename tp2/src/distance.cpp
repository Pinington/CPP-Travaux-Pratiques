#include "distance.h"
#include <cmath>
#include <vector>

using namespace std;

double euclidean_distance(const vector<double>& a, const vector<double>& b) {
    int n = a.size();
    int m = b.size();
    
    if (n != m) return -1.0;

    double sum = 0.0;

    for (int i = 0; i < n; i++)
    {
        double diff = a[i] - b[i];
        sum += diff * diff;
    }

    return sqrt(sum);
}

double dtw_distance(const vector<double>& a, const vector<double>& b) {
    int n = a.size();
    int m = b.size();

    if (n == 0 || m == 0) {
        return 0.0;
    }

    vector<vector<double>> dp(n, vector<double>(m, 0.0));

    dp[0][0] = fabs(a[0] - b[0]);

    for (int i = 1; i < n; i++) {
        dp[i][0] = dp[i - 1][0] + fabs(a[i] - b[0]);
    }

    for (int j = 1; j < m; j++) {
        dp[0][j] = dp[0][j - 1] + fabs(a[0] - b[j]);
    }

    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {

            double cost = fabs(a[i] - b[j]);

            double minPrev = dp[i - 1][j];
            if (dp[i][j - 1] < minPrev) minPrev = dp[i][j - 1];
            if (dp[i - 1][j - 1] < minPrev) minPrev = dp[i - 1][j - 1];

            dp[i][j] = cost + minPrev;
        }
    }

    return dp[n - 1][m - 1];
}

double edr_distance(const vector<double>& a, const vector<double>& b) {
    int n = a.size();
    int m = b.size();

    double epsilon = 0.1;

    vector<vector<double>> dp(n + 1, vector<double>(m + 1, 0.0));

    for (int i = 0; i <= n; i++) {
        dp[i][0] = i;
    }

    for (int j = 0; j <= m; j++) {
        dp[0][j] = j;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {

            double cost = (fabs(a[i - 1] - b[j - 1]) <= epsilon) ? 0.0 : 1.0;

            double insertion = dp[i][j - 1] + 1.0;
            double deletion = dp[i - 1][j] + 1.0;
            double substitution = dp[i - 1][j - 1] + cost;

            dp[i][j] = min(insertion, min(deletion, substitution));
        }
    }

    return dp[n][m];
}
