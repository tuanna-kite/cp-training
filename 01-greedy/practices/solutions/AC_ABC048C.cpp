#include<bits/stdc++.h>

using namespace std;

using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, x; cin >> n >> x;
    ll prev; cin >> prev;

    ll ans = 0;
    for(int i = 1; i < n; i++) {
        ll current; cin >> current;
        ll sum = prev + current;
        
        if(sum > x) {
            ll d = sum - x;
            ans += d;
            current = max(0LL, current - d);
        }
    
        prev = current;
    }

    cout << ans << '\n';

    return 0;
}