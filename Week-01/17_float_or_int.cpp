#include<iostream>
#include<math.h>
using namespace std;
int main(){
    //ceil(n)---> smallest integer just greater than n
    //floor(n)--> greatest integer just smaller than n

    double n;
    cin>>n;

    if(ceil(n)==n && floor(n)==n){//Its integer
        cout<<"int"<<" "<<int(n)<<endl;
    }else{ //Its Float
        cout<<"float"<<" "<<floor(n)<<" "<<n-floor(n)<<endl;
    }
   
    return 0;
}