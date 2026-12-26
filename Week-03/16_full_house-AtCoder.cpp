#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    vector<int> freq(14,0);
    int c = 0;
    for(int i=0;i<5;i++){
        int x;cin>>x;
        freq[x]++;
    }
    for(int x =1;x<=13;x++){
        for(int y=1;y<=13;y++){
            if(x !=y and freq[x]==3 and freq[y]==2){
                cout<<"Yes"<<endl;
                c++;
                break;
            }
        }
    }
    if(c==0) cout<<"No"<<endl;

}