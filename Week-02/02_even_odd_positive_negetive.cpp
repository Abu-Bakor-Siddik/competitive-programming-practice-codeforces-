#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc,x;cin >> tc;
    int even=0, odd=0, positive=0, negative=0;

    for(int i=0;i<tc;i++){
        cin>> x;
        if(x%2==0){
            even++;
        }else{
            odd++;
        }

        if(x>0){
            positive++;
        }else if(x<0){
            negative++;
        }
    }

    cout<<"Even: "<<even<<endl;
    cout<<"Odd: "<<odd<<endl;
    cout<<"Positive: "<<positive<<endl;
    cout<<"Negative: "<<negative<<endl;
    

}