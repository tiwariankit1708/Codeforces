#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        vector<int> rem(101, 0), cur(101, 0);
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            rem[x]++;
        }
        vector<int> res;
        for (int step = 0; step < n; step++) {
            int bestMode = -1, bestVal = -1;
            for (int v = 1; v <= 100; v++) {
                if (rem[v] == 0) continue;
                cur[v]++;
                int mx = 0, md = 0;
                for (int k = 1; k <= 100; k++) {
                    if (cur[k] > mx || (cur[k] == mx && cur[k] > 0)) {
                        mx = cur[k];
                        md = k;
                    }
                }
                cur[v]--;
                // best mode first; on ties prefer the larger value
                if (md > bestMode || (md == bestMode && v > bestVal)) {
                    bestMode = md;
                    bestVal = v;
                }
            }
            rem[bestVal]--;
            cur[bestVal]++;
            res.push_back(bestVal);
        }
        for (int i = 0; i < n; i++)
            printf("%d%c", res[i], i + 1 == n ? '\n' : ' ');
    }
    return 0;
}