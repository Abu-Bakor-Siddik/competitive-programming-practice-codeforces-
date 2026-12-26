#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc;cin >> tc;
    bool hard = false;
    for(int i=0;i<tc;i++){
        int n;cin>>n;
        if(n==1){
            hard=true;
        }
    }
    cout<<(hard ? "HARD":"EASY")<<endl;;

}