#include <bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main() {
    optimize();
    int n;
    cin >> n;
    vector<int> coins(n);
    int totalSum = 0;
    
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
        totalSum += coins[i]; // Compute total sum
    }
    
    sort(coins.rbegin(), coins.rend()); // Sort in descending order
    
    int mySum = 0, count = 0;
    for (int i = 0; i < n; i++) {
        mySum += coins[i];
        count++;
        if (mySum > totalSum - mySum) {
            break; // Stop once selected sum is strictly greater than remaining sum
        }
    }
    
    cout << count << endl;
    return 0;
}