#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    string s;cin>>s;
    int i=0;
    bool ok = true;
    
    while(i<s.size()){
        if(s.substr(i,3)=="144") i+=3;
        else if(s.substr(i,2)=="14") i+=2;
        else if(s[i]=='1') i++;
        else {ok=false; break;}
    }
    if(ok)  cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}