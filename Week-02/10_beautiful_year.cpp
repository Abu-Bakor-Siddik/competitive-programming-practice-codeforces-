#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc;cin >> tc;
    while(true){
        tc++;
        string s = to_string(tc);

        set<char> digits;

        for(char c : s){
            digits.insert(c);
        }
        if(digits.size()==s.size()){
            cout<<tc<<endl;
            break;
        }
        
    }

}