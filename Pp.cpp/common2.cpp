/*#include<iostream>
using namespace std;
int main()
{
    cout<<"Hello World";
    return 0;


}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int a,b;
    int sum;
    cout<<"Enter the value of a and b";
    cin>>a>>b;
    sum=a+b;
    cout<<sum;
    return 0;
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int a,b;
    int subtraction;
    cout<<"Enter the value of a and b";
    cin>>a>>b;
    subtraction=a-b;
    cout<<subtraction;
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int a,b;
    int division;
    cout<<"Enter the value of a and b";
    cin>>a>>b;
    division=a/b;
    cout<<division;
}
*/

/*#include<iostream>
using namespace std;
int main ()
{
    int a,b;
    int remainder;
    cout<<"Enter the value of a and b";
    cin>>a>>b;
    remainder=a%b;
    cout<<remainder;
}
*/

/*
#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"Enter the n";
    cin>>n;
    if (n%2==0)
    {
        cout<<"n is even";
    }
    else{
        cout<<"n is odd";
    }
    return 0;
}
*/

//check if it is square or not;

/*#include<iostream>
using namespace std;
int main()
{
    int length, breadth;
    cout<<"Enter the length and breadth";
    cin>>length>>breadth;
    if (length==breadth)
    {
        cout<<"It is square";
    }
    else{
        cout<<"It is not square";
    }
    
}
*/

//students grading system;
/*#include<iostream>
using namespace std;
int main()
{
    int marks;
    cout<<"Enter the marks";
    cin>>marks;
    if (marks <= 25)
    {
        cout<<"F";
    }
    else if (marks >=25)
    {
        cout<<"E";
    }
    else if (marks >=45)
    {
        cout<<"D";
    }
    else if (marks >= 50)
    {
        cout<<"C";
    }
    else if (marks >= 60)
    {
        cout<<"B";
    }
    else if(marks >= 80)
    {
        cout<<"A";
    }
    else{
        cout<<"Invalid marks";
    }

}*/

/*#include<iostream>
using namespace std; 
int main(){
    int r;  //r= radius.
    float area;  
    cout<<"Enter the radius of circle";
    cin>>r;
    area=3.14*r*r;
    cout<<area;
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter the values";
    cin>>a>>b;
    if (a>b)
    {
        cout<<"b is less then a";
    }
    else{
        cout<<"a is greater then b";
    }
    
}
*/

/*
#include <iostream>
using namespace std;
int main (){
    int a,b,c;
    int average;
    cout<<"Enter the values of a,b and c";
    cin>>a>>b>>c;
    average=(a+b+c)/3;
    cout<<average;
}
*/

/*#include<iostream>
using namespace std;
int main ()
{
    int a=2;
    double d=20.2;
    char c;
    cin>>a>>d>>c;
    cout<<a<<d<<('a'+1)<<endl;
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    char c=74;
    cout<<c;
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int a=10;
    char ch='a';
    ch=ch+a;
    cout<<ch;
}
*/
/*#include <iostream>
using namespace std;
int main()
    {
        char c=107;
        cout<<c;
    }

*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    int i=1;
    while (i<=n)
    {
        cout<<i<<" ";
        i++;
    }

    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        cout<<i<<" ";
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    int i=2;
    while (i<=n)
    {
        cout<<i<<" ";
        i+=2;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    for (int i = 2; i <= n; i+=2)
    {
        cout<<i<<" ";
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the value of n";
    cin>>n;
    int i=3;
    while (i<=n)
    {
        cout<<i<<" ";
        i+=3;
    }
    
}
*/

/*
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    for (int i = 3; i <= n; i+=3)
    {
        cout<<i<<" ";
    }
    
}*/

/*#include <iostream>
using namespace std;
int main()
{


for (char i = 'A'; i <= 'Z'; i++)
{
    
    cout<<i<<" ";
}

}
*/

/*#include <iostream>
using namespace std;
int main ()
{
    char i='A';
    while (i<='Z')
    {
        cout<<i<<" ";
        i++;
    }
    
}
*/

/*
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    for (int i = n; i >= 1; i--)
    {
        cout<<i<<" ";
    }
    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    int i=n;
    while (i>=1)
    {
        cout<<i<<" ";
        i--;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = n; i >=2; i-=2)
    {
        cout<<i<<" ";
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = n; i >=3; i-=3)
    {
        cout<<i<<" ";
    }
    
}

*/

/*#include <iostream>
using namespace std;
int main()
{
    for (char i = 'Z'; i >='A'; i--)
    {
        cout<<i<<" ";
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the no. of row";
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<"*"<<" ";
        }
        
        cout<<endl;
    }
    
}
   */

  /*#include <iostream>
  using namespace std;
  int main()
  {
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;
    }
    
  }
  */

 /*#include <iostream>
 using namespace std;
 int main()
 {
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j= 1;j <= n; j++)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
 }
 */
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >= 1; j--)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >=1; j--)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        
        for (int j = 1; j <= n; j++)
        {
            
            cout<<k++<<" ";
            
        }
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k+=2;
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int k=2;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k+=2;
        }
        
        cout<<endl;

    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        
        for (int j= 1; j <= n; j++)
        {
            cout<<(i*j)<<" ";
            
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<(i*j)<<" ";
        }
        
        cout<<endl;

    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x;
    for (int i = 1; i <= n; i++)
    {
        x=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<x<<" ";
            x+=n;
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x;
    for (int i = 1; i <= n; i++)
    {
        x=i;
        for (int j= 1; j <= n; j++)
        {
            cout<<x<<" ";
            x+=n;
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x;
    for (int i = 1; i <= n; i++)
    {
        x=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<x<<" ";
            x+=n;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x;
    for (int i = n; i >= 1; i--)
    {
        x=i;
        for (int j = n; j >= 1; j--)
        {
            cout<<x<<" ";
            x+=n;
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x;
    for (int i = 1; i <= n; i++)
    {
        x=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<x<<" ";
            x+=n;
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    
    for (int i = 1; i <= n; i++)
    {
        
        for (int j = 1; j <= n; j++)
        {
            cout<<(2*(i+j))-3<<" ";
            
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<(2*(i+j)-3)<<" ";
        }
        
        cout<<endl;
    }
    
}
*/

 /*#include <iostream>
 using namespace std;
 int main()
 {
    int n;
    cin>>n;
    for (char i = 'A'; i <= 'E'; i++)
    {
        for (char j = 'A'; j <= 'E'; j++)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;
    }
    
 }
 */

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (char i = 'A'; i <= 'E'; i++)
    {
        for (char j = 'A'; j <= 'E'; j++)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace  std;
int main()
{
    int n;
    cin>>n;
    for (char i = 'E'; i >= 'A'; i--)
    {
        for (char j = 'E'; j >= 'A'; j--)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main ()
{
    int n;
    cin>>n;
    int x;
    for (char i = 'A'; i <= 'Y'; i++)
    {
        for (char j = 'A'; j <= 'Y'; j++)
        {
            cout<<x<<" ";
            x++;
        }
        
        cout<<endl;
    }
    
}*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<x<<" ";
            x++;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    char x='A';
    for (char i = 'A'; i <= 'Y'; i++)
    {
        for (int j = 'A'; j <= 'Y'; j++)
        {
            cout<<x<<" ";
            x++;
            
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (char i = 'A'; i <= 'E'; i++)
    {
        for (char j = 'A'; j <= 'E'; j++)
        {
            cout<<(2*(i+j)-3)<<" ";
        }
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<"*"<<" ";
        }
        
        cout<<endl;
    }
    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;
    }
    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    
    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<i<<" ";
            
        }
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<k<<" ";
            k++;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<k<<" ";
            k+=2;

        }
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x=2;
    for (int i = 2; i <= n; i++)
    {
        for (int j = 2; j <= i; j++)
        {
            cout<<x<<" ";
            x+=2;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;

    cin>>n;
    char k='A';
    for (char i = 'A'; i <= 'E'; i++)
    {
        for (char j = 'A'; j <= i; j++)
        {
            cout<<k<<" ";
            k++;

        }
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int k=1;
    for (int i = n; i >= 1; i--)
    {
        for (int j = i; j >= 1; j--)
        {
            cout<<k<<" ";
            k++;
        }
        
        cout<<endl;

    }
    
}
*/
/*#include <iostream>
using namespace  std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int ss = 1; ss <= n-i; ss++)
        {
            cout<<" ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout<<"*";
        }
        
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int space = 1; space <= n-i; space++)
        {
            cout<<" ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout<<"*";
        }
        
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int space = 1; space <= n-i; space++)
        {
            cout<<" ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout<<i<<" ";
        }
        
        
        cout<<endl;
    }
    
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int space = 1; space <= n-i; space++)
        {
            cout<<" ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout<<"*"<<" ";
        }
        
        
        cout<<endl;
    }
    
}
*/
/*#include <iostream>
using namespace  std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int ss = 1; ss <= n-i; ss++)
        {
            cout<<" ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout<<"*"<<" ";
        }
        
        
        cout<<endl;
    }
    
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int space = 1; space <= n-i; space++)
        {
            cout<<" ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout<<j;
        }
        
        
        cout<<endl;
    }
    
}
*/
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int i = n; i >= 1; i--)
    {
        for (int ss = 1; ss <= n-i; ss++)
        {
            cout<<" ";
        }
        for (int j = 1;j <= i; j++)
        {
            cout<<i<<" ";
        }
        
        
        cout<<endl;
    }
    
}