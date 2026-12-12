#include <iostream>
#include <vector>
#include <algorithm> // For std::min, std::max, std::sort, std::unique
#include <climits>   // For INT_MAX

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    int min_val_orig = INT_MAX;
    int max_val_orig = INT_MIN;

    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
        if (a[i] < min_val_orig) {
            min_val_orig = a[i];
        }
        if (a[i] > max_val_orig) {
            max_val_orig = a[i];
        }
    }

    // Case 1: The array is already fashionable
    if ((min_val_orig % 2) == (max_val_orig % 2)) {
        std::cout << 0 << std::endl;
        return;
    }

    // Case 2: The array is not fashionable.
    // Calculate initial counts of odd and even numbers.
    int odd_count = 0;
    int even_count = 0;
    for (int x : a) {
        if (x % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }

    // The two obvious options: remove all odds or remove all evens.
    int min_operations = std::min(odd_count, even_count);

    // This is the additional logic to consider cases like example 3.
    // Sort the unique elements to iterate through possible L and R values efficiently.
    std::vector<int> unique_a = a;
    std::sort(unique_a.begin(), unique_a.end());
    unique_a.erase(std::unique(unique_a.begin(), unique_a.end()), unique_a.end());

    // Iterate through all possible pairs (L, R) from unique_a
    for (int i = 0; i < unique_a.size(); ++i) {
        int L = unique_a[i];
        for (int j = i; j < unique_a.size(); ++j) {
            int R = unique_a[j];

            // Only consider pairs where L and R have the same parity
            if ((L % 2) == (R % 2)) {
                int current_ops = 0;
                for (int x : a) {
                    // Elements that must be removed:
                    // 1. Elements outside the chosen range [L, R]
                    // 2. Elements within the range [L, R] but with a different parity than L (and R)
                    if (x < L || x > R || ((x >= L && x <= R) && (x % 2 != (L % 2)))) {
                        current_ops++;
                    }
                }
                min_operations = std::min(min_operations, current_ops);
            }
        }
    }
    
    std::cout << min_operations << std::endl;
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