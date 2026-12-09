#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long l, a, b;
        scanf("%lld %lld %lld", &l, &a, &b);
        long long g1 = __gcd(a, l);
        long long g2 = __gcd(b, l);
        long long m = g1 / __gcd(g1, g2) * g2;
        printf("%lld\n", l / m);
    }
    return 0;
}