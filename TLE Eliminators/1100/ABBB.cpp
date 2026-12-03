#include <iostream>
#include <string>

using namespace std;

void solve() {
    string s;
    cin >> s;

    int stk = 0;
    for (char c : s) {
        if (c == 'B' && stk > 0) {
            stk--;
        } else {
            stk++;
        }
    }

    cout << stk << "\n";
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