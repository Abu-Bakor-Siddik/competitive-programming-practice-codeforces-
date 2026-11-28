//Q-1
//Given someones age , tell wheather they are a child ,adult or a senior citizen
// 0-17 : child
// 18-64: adult
// 65+ : senior citizen

//Q-2
//Take input of 3 numbers x,y,z and output the maximum using if statement

#include <iostream>
using namespace std;
int main() {
    //Q-01
    int age;
    cout << "Enter your age: ";
    cin >> age;
    if (age>= 0 && age <= 17 ) {
        cout << "Child" << endl;
    }
    else if (age>=18 && age<=64) {
        cout << "Adult" << endl;
    }else {
        cout << "Senior Citizen" << endl;
    }

    //Q-02
    int x,y,z;
    cout<<"Enter value for x,y,z: ";
    cin >> x >> y >> z;
    if (x>y && x>z) {
        cout << "X is maximum" << endl;
    }
    else if (y>x && y>z) {
        cout << "Y is maximum" << endl;
    }
    else {
        cout << "Z is maximum" << endl;
    }
}
