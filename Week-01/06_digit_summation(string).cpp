#include <iostream>
#include <string>
using namespace std;
int main(){
    string N,M;
    cin >> N >> M;

    int X = N[N.size()-1] - '0',Y= M[M.size()-1]- '0';
    cout << X+Y << endl;
}