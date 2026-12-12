#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // Initial values
    int max_val = a[0];
    int second_max_val = 0;
    
    cout << 0 << " ";  // Beauty of the first element is always 0

    for (int i = 1; i < n; i++) {
        if (a[i] > max_val) {
            second_max_val = max_val;
            max_val = a[i];
        } else if (a[i] > second_max_val) {
            second_max_val = a[i];
        }

        cout << ((max_val % second_max_val) + (second_max_val % max_val)) << " ";
    }
    
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}