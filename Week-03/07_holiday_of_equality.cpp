#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
        int n;cin>>n;
        vector<int> a(n);

        int mx= 0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            mx = max(mx,a[i]);
        }

        int sum=0;
        for(int i=0;i<n;i++){
            sum+=mx-a[i];
        }

        cout<<sum<<endl;

}