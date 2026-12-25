#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int n;cin>>n;

    if(n==0){cout<<"0 0 0"<<endl; return 0;}
    else if(n==1){cout<<"0 0 1"<<endl; return 0;}
    else if(n==2){cout<<"0 1 1"<<endl; return 0;}

    vector<int> fib = {0,1};

    while(fib.back()<n){
        int sz = fib.size();
        fib.push_back(fib[sz-1]+fib[sz-2]);
    }

    int i = fib.size()-1;

    cout<<fib[i-2]<<" "<<fib[i-3]<<" "<<fib[i-2]<<endl;
}