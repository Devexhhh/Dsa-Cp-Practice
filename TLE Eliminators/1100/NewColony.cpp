#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    long long k;
    cin >> n >> k;

    vector<int> h(n);
    for (int i = 0; i < n; ++i) {
        cin >> h[i];
    }

    int last_pos = -1;

    while (k--) {
        int pos = -1;
        for (int i = 0; i < n - 1; ++i) {
            if (h[i] < h[i + 1]) {
                h[i]++;
                pos = i + 1;
                break;
            }
        }

        if (pos == -1) {
            cout << -1 << "\n";
            return;
        }
        last_pos = pos;
    }

    cout << last_pos << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}