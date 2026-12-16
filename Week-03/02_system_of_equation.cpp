#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int n,m;cin>>n>>m;
    int ans = 0;
    for(int a=0;a<=n;a++){
        for(int b=0;b<=m;b++){
            if(((a*a+b)==n) and ((a+b*b)==m)) ans++;
        }
    }
    cout<<ans<<endl;
}