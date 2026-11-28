#include <iostream>
using namespace std;
int main () {
    int a;
    cout << "Enter Students mark: ";
    cin >> a;
    if (a>85 && a<=100) {
        cout << "A" << endl;
    }else if (a>70 && a<=85) {
        cout << "B" << endl;
    }
    else if (a>60 && a<=70) {
        cout << "C" << endl;
    }
    else if (a>50 && a<=60) {
        cout << "D" << endl;
    }else if (a>35 && a<=50) {
        cout << "E" << endl;
    }else if (a>=0 && a<=35) {
        cout << "F" << endl;
    }
}