#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc;cin >> tc;
    int first=0,second=1 ,third;
    if(tc==1){
        cout<<0;
    }else if(tc==2){
        cout<<1;
    }else{
        while(tc>2){
            third=first+second;
            first=second;
            second=third;
            tc--;
        }
        cout<<third<<endl;
    }

}