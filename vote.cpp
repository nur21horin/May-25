#include<iostream>
using namespace std;

void find_need_votes(int a,int b,int c){
    int A=max(b,c)+1-a;
    int B=max(a,c)+1-b;
    int C=max(a,b)+1-c;
    if(A<0){
        cout<<0<<" ";
    }else{
        cout<<A<<" ";
    }
    if(B<0){
        cout<<0<<" ";
    }else{
        cout<<B<<" ";
    }
    if(C<0) cout<<0<<endl;
    else cout<<C<<endl;
}
int main(){
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        find_need_votes(a,b,c);

    }
    return 0;
}