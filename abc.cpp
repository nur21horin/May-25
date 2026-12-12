#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
/*Nur mohammod*/
int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        vector<char> s;
        cin >> n ;
        
        for(int i=0;i<n;i++){
            char ss;
            cin>>ss;
            s.push_back(ss);
        }
        int count0 = 0, count1 = 0;
        
        for(int i=0;i<n;i++){
            if(s[i]=='0') count0++;
            else count1++;
        }        
        if (count0 > 1 && count1 > 1) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }
    
    return 0;
}