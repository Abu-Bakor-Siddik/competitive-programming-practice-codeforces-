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
        int n , odd=0,even=0;
        cin >> n;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x%2==0){
                even++;
            }else odd++;
        }
        if(n%2 != 0){
            cout<<"-1"<<endl;
        }else{
            cout<<abs(even-odd)/2<<endl;
        }
    }

}