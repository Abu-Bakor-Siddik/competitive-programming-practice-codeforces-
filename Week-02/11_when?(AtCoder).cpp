#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int n,h,m;
    cin>>n;
    h=(21+n/60)%24;
    m=n%60;
    cout<<setfill('0')<<setw(2)<<h<<":"<<setw(2)<<m<<endl;

}