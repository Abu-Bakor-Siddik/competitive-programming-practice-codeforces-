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
        int n;cin>>n;
        vector<int> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }      

        int common;
        if(a[0]==a[1]||a[0]==a[2]){
            common = a[0];
        }else{
            common = a[1];
        }

        for(int i=0;i<n;i++){
            if(a[i]!=common){
                cout<<i+1<<endl;
                break;
            }
        }
    }

}
