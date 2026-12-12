#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
typedef long long int ll;
// int main(){
//     optimize();
//     ll t;
//     cin>>t;
//     for(ll i=0;i<t;i++){
//         ll l1,l2,l3,d;
       
//         vector<ll> abc;
//         for(int i=0;i<3;i++){
//             cin>>l1;
//         abc.push_back(l1);
//         }
//         sort(abc.begin(),abc.end());
//         if((abc[2]==abc[1] && abc[0]%2==0)||(abc[0]==abc[1] && abc[2]%2==0)||(abc[2]==abc[0] && +abc[1])){
//             cout<<"Yes"<<endl;
//         }else{
//             cout<<"NO"<<endl;
//         }

//     }
//     return 0;
// }

int main()
{
    optimize();

    ll tc; cin>>tc;

    for(ll t=0; t<tc; t++){
        vector <ll> vec;

        for(int i=0; i<3; i++){
            ll in; cin>>in;
            vec.push_back(in);
        }

        sort(vec.begin(), vec.end());

        if((vec[2] == vec[1] && vec[0]%2 == 0)||(vec[0] == vec[1]
            && vec[2]%2 == 0) || (vec[2] == vec[0] + vec[1]))cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

    return 0;
}