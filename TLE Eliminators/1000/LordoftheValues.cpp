#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
    }

    cout << 3 * n << "\n";
    for (int i = 1; i <= n; i += 2) {
        int j = i + 1;
        cout << "1 " << i << " " << j << "\n";
        cout << "2 " << i << " " << j << "\n";
        cout << "1 " << i << " " << j << "\n";
        cout << "1 " << i << " " << j << "\n";
        cout << "2 " << i << " " << j << "\n";
        cout << "1 " << i << " " << j << "\n";
    }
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