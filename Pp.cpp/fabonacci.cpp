#include<iostream>
using namespace std;
int main()
{
    int n=50;
    int a=0;
    int b=1;
    int c=a+b;
    while (c<=n)
    {
        cout<<" "<<c;
        c=a+b;
        a=b;
        b=c;
        
    }
    
}