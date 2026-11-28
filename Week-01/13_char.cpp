#include<iostream>
using namespace std;
int main(){
    char c;
    cin >> c;

    if(c>='A' && c<='Z'){ //if(c>=65 && c<=90)------->Will also work same
        cout<<(char)(c+32)<<endl;
    }else{
        cout<<(char)(c-32)<<endl;
    }
}