#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc;cin >> tc;
    while(tc--){
        string s;cin>>s;
        int i = s.find("11");
        int j = s.rfind("00");
        cout<<(i != -1 and j != -1 and i<j ? "NO" : "YES")<<endl;
    }

}