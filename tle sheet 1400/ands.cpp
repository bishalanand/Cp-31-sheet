
#include<iostream>
#include<vector>
using namespace std;

const long long mod = 1e9 + 7;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        int x = -1;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            x &= a[i];
        }

        long long cnt = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] == x) cnt++;
        }

        if (cnt < 2) {
            cout << 0 << '\n';
            continue;
        }

        long long ans = cnt * (cnt - 1) % mod;

        for (int i = 1; i <= n - 2; i++) {
            ans = (ans * i) % mod;
        }

        cout << ans << '\n';
    }

    return 0;
}
