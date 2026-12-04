#include <iostream>

using namespace std;

void solve() {
    int n;
    cin >> n;
    
    int last_odd = 0;
    int last_even = 0;
    bool possible = true;
    
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        
        if (x % 2 == 0) {
            if (x < last_even) {
                possible = false;
            }
            last_even = x;
        } else {
            if (x < last_odd) {
                possible = false;
            }
            last_odd = x;
        }
    }
    
    cout << (possible ? "Yes\n" : "No\n");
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