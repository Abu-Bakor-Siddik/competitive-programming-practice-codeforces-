#include <iostream>
#include <math.h>
using namespace std;

int main(){
    // -12;
    // -45;
    // 100;
    // 0;
    //C++ follows BODMAS rule
    // cout << "World" << endl;
    //
    // cout << "Hello" << 123 << 3.14<<endl;
    // cout << 123 << " "<< 3.14<<endl;
    // cout<< 1 +2 <<endl;
    // cout << 10-30<<endl;
    // cout<<2*3<<endl;
    // cout << 5/2<<endl;
    // cout << 5 %2<<endl;

    // ASCII Value addition
    // cout << (int) 'f' <<endl;
    // cout << 'f' + 1<<endl;
    //
    // cout << (char)('f'+1)<<endl;
    // cout << (char)('f' -1)<<endl;

    //need math.h
    // cout << sqrt(16) <<endl;

    // //Variables
    // int x = 1 , y =7;
    // x = x + y;
    // y = x * y;
    // cout << "x = " << x << endl;
    // cout << "y = " << y << endl;
    //
    // int a = 5;
    // cout << "a = " << a << endl;
    // a= 1.5;
    // cout << "a = " << a << endl;

    // //Bool
    // bool  a =false; //false = 0, true = 1
    // cout << a << endl;

    // //String
    // string s = "1234";
    // cout << s << endl;

    // //shorthand
    // int x =1;
    // x +=21;

    // //unary operator
    // int a = 10;
    // a++;
    // cout << a << endl;

    //Post increment a++ , pre increment ++a

    // //Input
    // int a , b , c;
    // cin >> a >> b >> c;
    //
    // cout << a << endl;
    // cout << b << endl;
    // cout << c << endl;

    // char x = '!';
    //
    // int a,b;
    // cin >> a >> b;
    //
    // cout << a + b << endl;
    // cout << a * b << endl;
    // cout << (float)a / b << endl; //or, cout << a * 1.0 / b << endl; to get decimal value

    // int a = 5 , b =7 , c =10;
    // cout << (a == b) << endl;
    // cout << ((a >b)|| (b>c)) << endl;
    // cout << ((a >b)&& (b>c)) << endl;
    // cout << ((a >b)== (b>c)) << endl;

    //conditional statement
    int a = 5 , b =7 , c =10;
    if (a<b && b<c) {
        cout << "b is in between" << endl;
    }else {
        cout << "c is in center" << endl;
    }


}
