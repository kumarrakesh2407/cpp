#include<iostream>
using namespace std;
int main()
{
    int a,b,c,g;
    cout<<"Enter 3 no.";
    cin>>a>>b>>c;
    if (a>b){
        if(a>c)
            g=a;
        else
            g=c;
    }
    else{
        if(b>c)
            g=b;
        else
            g=c;
    }
    cout<<"Greater no."<<g;
}
