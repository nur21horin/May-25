
#include<bits/stdc++.h>
void solve() {
    std::string s;
    std::cin >> s;
    int n = s.length();

    int balance = 0;
    bool is_concatenation = false; 
    for (int i = 0; i < n - 1; ++i) { 
        if (s[i] == '(') {
            balance++;
        } else { // s[i] == ')'
            balance--;
        }

        if (balance == 0) {
           
            is_concatenation = true;
            break; 
        }
    }

    if (is_concatenation) {
        std::cout << "YES\n";
    } else {
       
        std::cout << "NO\n";
    }
}

int main() {

    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}