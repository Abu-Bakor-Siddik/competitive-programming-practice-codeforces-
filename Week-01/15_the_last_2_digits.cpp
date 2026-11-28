#include <iostream>
using namespace std;

int main() {
    long long a, b, c, d;
    cin >> a >> b >> c >> d;
    a = (a % 100) ;
    b = (b % 100) ;
    c = (c % 100) ;
    d = (d % 100) ;

    long long result = a*b*c*d;
    result = result%100;

    if(result<10){
        cout<<0<<result<<endl;
    }else cout<<result<<endl;

    return 0;
}