#include <iostream>
using namespace std;
int main(){
    int w; cin >> w;

    if(w % 2 == 0){ //w is even
        // if(w <= 2){ //Edge Case
        //     cout << "NO" << endl;
        // }
        if(w != 2){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }else{ //w is odd
        cout << "NO" << endl;
    }
}