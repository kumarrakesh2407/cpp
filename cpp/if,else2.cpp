#include<iostream>
using namespace std;
int main()
{
    /*int a=10,b=2,c=100;
    if(a<=b||c<=b){
        cout<<"Hello"<<endl;
    }
    else if(a<=b||a<=c){
        cout<<"Hi"<<endl;
    }
    else{
        cout<<"Hey";
    }
    */

    int a=10,b=20,c=30;
    if(a<=b&&!b){
        cout<<"Hello";
    }
     else if(c>=a&&c>=b){
        cout<<"hi";
    }
    else{
        cout<<"hey";
    }
}
