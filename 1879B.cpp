#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n), b(n);
        long long sumA = 0, sumB = 0;
        long long minA = LLONG_MAX, minB = LLONG_MAX;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            sumA += a[i];
            minA = min(minA, a[i]);
        }
        for (int i = 0; i < n; i++) {
            cin >> b[i];
            sumB += b[i];
            minB = min(minB, b[i]);
        }

        long long ans = min(sumA + (long long)n * minB,
                            sumB + (long long)n * minA);
        cout << ans << "\n";
    }
    return 0;
}