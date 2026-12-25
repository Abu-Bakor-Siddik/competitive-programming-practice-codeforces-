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
        int n,k;cin>>n>>k;

        string s;cin>>s;
        bool possible = true;

        if(2*k>=n){
            possible = false;
        }else{
            for(int i = 0;i<k;i++){
                if(s[i]!=s[n-1-i]){
                    possible = false;
                    break;
                }
            }
        }

        if(possible==true) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

}