#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        int r,b,d;
        cin>>r>>b>>d;
        cin.ignore();
        int dif=abs(r-b);
        int mn=min(r,b);
        int each=(dif+mn-1)/mn;
        if(each<=d) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
        
    }
    return 0;
}