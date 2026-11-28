#include <iostream>
using namespace std;
int main(){
    int t;
    cin >> t;

    
    while(t--){
        long long l,r;
        cin >> l >> r;

        if(l>r) swap(l,r);

        long long ans = ((l+r) * (r-l + 1))/2;
        cout << ans << '\n';
    }
}