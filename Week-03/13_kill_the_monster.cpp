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
        int hc,dc,hm,dm,k,w,a;
        cin>>hc>>dc;
        cin>>hm>>dm;
        cin>>k>>w>>a;
        bool win = false;

        for(int i=0;i<=k;i++){
            int atk = dc+i*w;
            int hlth = hc+(k-i)*a;

            int x = (hm+atk-1)/atk;

            int y = (hlth+dm-1)/dm;

            if(x<=y){
                win = true;
                break;
            }
        }

        cout<<(win?"YES":"NO")<<endl;
    }

}