#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    string s; cin>>s;

    for(int i=0; i<s.size(); i++){

        s[i] = tolower(s[i]);

        if(s[i]=='a' || s[i]=='o' || s[i]=='y' ||
           s[i]=='e' || s[i]=='u' || s[i]=='i'){
            continue;
        }

        cout<<"."<<s[i];
    }

    cout<<endl;

}