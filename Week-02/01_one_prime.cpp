#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc;cin >> tc;
    int cnt = 0;
    for(int i=1;i<=tc;i++){
        if(tc%i==0){
            cnt++;
        }
    }
    if(cnt==2) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}