#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

void display(vector<int> &v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
        cout<<v.at(i)<<" ";
    }
    cout<<endl;
}

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    vector<int> vec1;
    int ele,s;
    cout<<"Size: ";
    cin>>s;
    for(int i=0;i<s;i++){
        cin>>ele;
        vec1.push_back(ele);
    }
    vec1.pop_back();
    display(vec1);
    vector<int> :: iterator iter = vec1.begin();
    vec1.insert(iter+1,5,166);
    display(vec1);

    return 0;
}