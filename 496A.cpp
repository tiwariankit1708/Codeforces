#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
 
    int ans = INT_MAX;
    for(int rem = 1; rem < n - 1; rem++){
        int mx = 0;
        int prev = a[0];
        for(int j = 1; j < n; j++){
            if(j == rem) continue;
            mx = max(mx, a[j] - prev);
            prev = a[j];
        }
        ans = min(ans, mx);
    }
    cout << ans << "\n";
    return 0;
}