/* OUTPUT->> 2468----n.

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
     
    int i=2;
    while (i<=n)
    {
        cout<<i;
        i++;i++;
    }
     
}
*/

/*OUTPUT_>>12345------n.
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout <<"Enter n";
    cin>>n;
    int i=1;
    while (i<=n)
    {
        cout<<i;
        i++;
    }
    
}
*/

/* OUTPUT-->>01234----n.
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i=1;
    while (i<=n)
    {
        cout<<i-1;
        i++;
    }
    
}
*/


/*OUTPUT--->>246810-----n.
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i=2;
    while (i<=n)
    {
        cout<<i<<endl;
        i++;i++;
    }
    
}
*/

/* PRIME...  
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int d=2;
    bool divided = false;
    while(n<d){
   if(n%d == 0) {
        cout<<"not prime";
        divided = true;
    }
      d = d+1;
    }
    if (!divided)
    {
        cout<<"prime";
    }
    

}

*/


/* OUTPUT-->>
1
12
123
1234

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i = 1;
    while (i<=n)
    {
        int j = 1;
        while (j<=i)
        {
            cout<<j;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}

*/


/* OUTPUT--...
1111
2222
3333
4444

#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n)
        {
            cout<<i;
            j++;
        }
        
    cout<<endl;
    i++;
    }
    
}

*/


/* OUTPUT-- >>
1234
1234
1234
1234

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i = 1;
    while (i<=n)
    {
        int j=1;
        while (j<=n)
        {
             cout<<j;
             j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/


/*OUTPUT 
1
23
456
78910
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i=1;
    int val = 1;
    while (i<=n)
    {
        int j=1;
        while (j<=i)
        {
            cout<<val;
            j++;
            val = val+1;
        }
        
        cout<<endl;
        i++;
    }
    
}

*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i=1;
    int val = 1;
    while (i<=n)
    {   
        int k=1;
        while (k <= n - 1)
        {
            cout <<" ";
            k++;
        }
        
        int j=1;
        while (j<=i)
        {
            
            cout<<val;
            j++;
            val = val+1;
        }
        
        cout<<endl;
        i++;

    }
    
}

*/


/*

****
****
****
****

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n)
        {
            cout<<"*";
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}

*/

/*OUTPUT<<

1
22
333
4444

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=i)
        {
            cout<<i;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=i)
        {
            cout<<j;
            j++;
        }
        
        cout<<endl;
        i++;

    }
    
}

*/

/*
#include<iostream>
using namespace std;
int main()
{
    int a,b,sum;
    cout<<"Enter a and b";
    cin>>a>>b;
    sum=a+b;
    cout<<sum;
}
*/

/*
#include<iostream>
using namespace std;
int main ()
{
    int height;
    int base;
    int area;
    cout<<"Enter height and base";
    cin>>height>>base;
    area=0.5*height*base;
    cout<<area;
    

}

*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        char startchar = 'A' + j -1;
        while (j<=i)
        {
            char ch= startchar + i - 1;
            cout<<ch;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/


/* OUTPUT--
A
BB
CCC
DDDD
EEEEE

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        char schr = 'A'+j-1;
        while (j<=i)
        {
            char ch = schr+i-1;
            cout<<ch;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        char schr='A'+i-1;
        while (j<=n)
        {
            char ch=schr+j+-1;
            cout<<ch;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/

/*
#include<iostream>
using namespace std;
int main()
{
  int n;
  cin>>n;
  int i=1;
  while (i<=n)
  {
    int space=1;
    while (space<=n-i)
    {
        cout<<" ";
        space++;
    }
      int j=1;
      while (j<=i)
      {
        cout<<"*";
        j++;
      }
      
    
    cout<<endl;
    i++;
  }
    
} 
*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i = 1;
    while (i<=n)
    {
        int space = 1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int j=1;
        while (j<=i)
        {
            cout<<"*";
            j++;
        }
        
        
        cout<<endl;
        i++;
    }
    
}
*/

/*
1234
123
12
1

#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n-i+1)
        {
            cout<<j;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}

*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n-i+1)
        {
            cout<<"*";
            j++;
        }
        
        cout<<endl;
        i++;

    }
    
}
*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int space=1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int star=1;
        while (star<=i)
        {
            cout<<"*";
            star++;
        }
        
        int j=i-1;
        while (j>=1)
        {
            cout<<"*";
            j=j-1;
        }
        
        
        cout<<endl;
        i++;
    }
    
}
*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int space=1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int j=1;
        while (j<=i)
        {
            cout<<j;
            j++;
        }
        
        
        cout<<endl;
        i++;
    }
    
}
*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n-i+1)
        {
            cout<<i;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}

*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int space=1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int star=1;
        while (star<=i)
        {
            cout<<"*";
            star++;
        }

        int j=i-1;
        while (j>=1)
        {
            cout<<"*";
            j=j-1;
        }

        cout<<endl;
        i++;

    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int space=1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int star=1;
        while (star<=i)
        {
            cout<<"*";
            star++;
        }
        int j=i-1;
        while (j>=1)
        {
            cout<<"*";
            j=j-1;
        }
        
        
        cout<<endl;
        i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n-i+1)
        {
            cout<<"*";
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=2;
    while (i<=20)
    {
        cout<<i<<endl;
        i++;i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=3;
    while (i<=30)
    {
        cout<<i<<endl;
        i++;i++;i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
   int i=1;
   while (i<=n)
   {
    int j=1;
    while (j<=4)
    {
        cout<<"*";
        j++;
    }
    
    cout<<endl;
    i++;
   }
   

}
*/

/*
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if (n%2==0)
    {
        cout<<"n is EVEN";
    }
    else{
        cout<<"no is ODDNO.";
    }
    
}
*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
       int space=1;
       while (space<=n-i)
       {
           cout<<" ";
           space++;
       }

       int j=1;
       while (j<=i)
       {
        cout<<j;
        j++;
       }
       int y=i-1;
       while (y>=1)
       {
        cout<<y;
        y--;
       }
       
       
       
        
        cout<<endl;
        i++;
    }
     
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int space=1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int star=1;
        while (star<=i)
        {
            cout<<i;
            star++;
        }
        int j=i-1;
        while (j>=1)
        {
            cout<<j;
            j--;
        }
        
        
        
        cout<<endl;
        i++;
    }
    
}
*/



/*FOR LOOP*/
/*FOR LOOP*/
/*FOR LOOP*/
/*FOR LOOP*/
/*FOR LOOP*/
/*FOR LOOP*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    for ( i = 1; i <= n; i++)
    {
        int j;
        for ( j = 1; j <=n; j++)
        {
            cout<<"*";
        }
        
        cout<<endl;
    }

    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    for ( i = 1; i <= n; i++)
    {
        int j;
        for ( j = 1; j <= n; j++)
        {
            cout<<j;
        }
        
        cout<<endl;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    for ( i = 1; i <= n; i++)
    {
        int j;
        for ( j = 1; j <= i; j++)
        {
            cout<<i;
        }
        
        cout<<endl;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    for ( i = 1; i <= n; i++)
    {
        int j;
        for ( j =1; j <= i; j++)
        {
            cout<<j;
        }
        
        cout<<endl;
    }
    
}

*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    for ( i = 1; i <= n; i++)
    {
        int space;
        for ( space = 1; space <= n-i; space++)
        {
            cout<<" ";
        }
        
        int j;
        for ( j = 1; j <= i; j++)
        {
             cout<<"*";
        }
        
        cout<<endl;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    for ( i = 1; i <= n; i++)
    {    
        int j;
        for ( j = 1; j <= n-i+1; j++)
        {
            cout<<"*";
        }
        
        cout<<endl;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    for ( i = 1; i <= n; i++)
    {
        int space;
        for ( space = 1; space <= n-i; space++)
        {
            cout<<" ";
        }
        int star;
        for ( star = 1; star <= i; star++)
        {
            cout<<"*";
        }
        int j;
        for ( j = i-1; j >= 1; j--)
        {
            cout<<"*";
        }
       cout<<endl;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i;
    for ( i = 2; i <= 20; i+=2)
    {
        cout<<i<<endl;
    }
    
}
*/


/*FUNCTIONS*/
/*FUNCTIONS*/
/*FUNCTIONS*/
/*FUNCTIONS*/
/*FUNCTIONS*/

/*
#include<iostream>
using namespace std;
int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n=1;
    int i=1;
    while (i<=n)
    {
        fact_n=fact_n*i;
        i++;
    }
    int fact_r=1;
    i=1;
    while (i<=r)
    {
        fact_r=fact_r*i;
        i++;
    }
    int fact_n_r=1;
    i=1;
    while (i<=n-r)
    {
        fact_n_r=fact_n_r*i;
        i++;
    }
    cout<<fact_n/(fact_r*fact_n_r)<<endl;
    
    
}

*/

/*
#include<iostream>
using namespace std;

int factorial(int n)  // output(int) _ name of function(factorial) _ input(int n) //(function call before the int main;)
{
    int ans = 1;
    int i = 1;
    while (i<=n)
    {
        ans = ans*i;
        i++;
    }
    return ans;
}

int main()
{
    int n,r;
    cin>>n>>r;

    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_n_r=factorial(n-r);
    int ans= fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/
/*
#include<iostream>
using namespace std;
int factorial(int n)
{
    int ans= 1;
    int i=1;
    while (i<=n)
    {
        ans=ans*i;
        i++;
    }
    return ans;
}
int main()
{
    int n,r;
    cin>>n>>r;

    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_n_r=factorial(n-r);
    int ans=fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/
/*
#include<iostream>
using namespace std;
int factorial(int n)
{
    int ans=1;
    int i=1;
    while (i<=n)
    {
        ans=ans*i;
        i++;
    }
    return ans;
}
int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_n_r=factorial(n-r);
    int ans=fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/
/*
#include<iostream>
using namespace std;
int factorial(int n)
{
    int ans=1;
    for ( int i = 1; i <= n; i++)
    {
        ans=ans*i;
    }
    return ans;
}
int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_n_r=factorial(n-r);
    int ans=fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/
/*
#include<iostream>
using namespace std;
int findsum(int a,int b)
{
     int sum=a+b;
     return sum;
}
int main()
{
    int a=10,b=20;
    int c= findsum(a,b);
    cout<<c;

}
*/
/*
#include<iostream>
using namespace std;
double area(double radius)
{
    
    double area=3.14*radius*radius;
    return area;
}
int main()
{
    double radius=2;
    double circle=area(radius);
    cout<<circle;
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    double radius,area;
    cin>>radius;
    area=3.14*radius*radius;
    cout<<area;
}
*/
/*
#include<iostream>
using  namespace std;
double area(double radius)
{
    double area=3.14*radius*radius;
    return area;
}
int main()
{
    double radius=2;
    double circle=area(radius);
    cout<<circle;
}
*/
/*
#include<iostream>
using namespace std;
float average(float a,float b)
{
    float average=(a+b)/2;
    return average;
}
int main()
{
    float a=10,b=10;
    float A=average(a,b);
    cout<<A;
}
*/
/*
#include<iostream>
using namespace std;
int sum(int a,int b)
{
    int sum= a+b;
    return sum;
}
int main()
{
    int a=10,b=20;
    int s=sum(a,b);
    cout<<s<<endl;
}
*/
/*
#include<iostream>
using  namespace std;
int sub(int a,int b)
{
    int sub=a-b;
    return sub;
}
int main()
{
    int a=10,b=20;
    int s=sub(a,b);
    cout<<s<<endl;
}
*/
/*
#include<iostream>
using namespace std;
float average(float a,float b )
{
    float average=(a+b)/2;
    return average;
}
int main()
{
    float a=10.34,b=5.43;
    float av=average(a,b);
    cout<<av<<endl;
}
*/

/*
#include<iostream>
using namespace std;
float area(float b,float h)
{
    float area=0.5*b*h;
    return area;
}
int main()
{
    float b=5.4,h=6.1;
    float triangle=area(b,h);
    cout<<triangle<<endl;
}

*/
/*
#include<iostream>
using namespace std;
double area(double radius)
{
    double area=3.14*radius*radius;
    return area;
}
int main()
{
    double radius=11;
    double circle=area(radius);
    cout<<circle<<endl;
}
*/
/*
#include<iostream>
using namespace std;
int factorial(int n)
{
    int ans=1;
    for (int i = 1; i <= n; i++)
    {
        ans=ans*i;
        
    }
    return ans;
}
int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_n_r=factorial(n-r);
    int ans=fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n)
        {
            cout<<"*";
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n)
        {
            cout<<j;
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=i)
        {
            cout<<"*";
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int space= 1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int j=1;
        while (j<=i)
        {
            cout<<"*";
            j++;
        }
        
        
        cout<<endl;
        i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int space=1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int star=1;
        while (star<=i)
        {
            cout<<"*";
            star++;
        }
        int j=i-1;
        while (j>=1)
        {
            cout<<"*";
            j--;
        }
        
        
        
        cout<<endl;
        i++;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int  i = 1; i <= n; i++)
    {
        for (int  j = 1; j <= n; j++)
        {
            cout<<j;
        }
        
        cout<<endl;
    }
    

}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for (int  i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<j;
        }
        
        cout<<endl;

    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for ( int i = 5; i >=1 ; i--)
    {
        for (int j=5;j>=1 ; j--)
        {
            cout<<i;
        }
        
        cout<<endl;
    }
    
}
*/
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j<= n; j++)
        {
            cout<<k++;
        }
        
        cout<<endl;
    }
    
}

*/

/*
#include<iostream>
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
            cout<<x;
            x+=2;
        }
        
        cout<<endl;
    }
    
}
*/

/*
#include <iostream>
using namespace std;
int factorial(int n)
{
    int ans=1;
    for (int i = 1; i <= n; i++)
    {
        ans=ans*i;
    }
    return ans;
    
}
int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_n_r=factorial(n-r);
    int ans=fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=15;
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
            cout<<"#";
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
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n)
        {
            cout<<"j";
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n)
        {
            cout<<"*";
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=n-i+1)
        {
            cout<<"*";
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int i=1;
    while (i<=n)
    {
        int j=1;
        while (j<=i)
        {
            cout<<"*";
            j++;
        }
        
        cout<<endl;
        i++;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int d=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<d++<<" ";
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
    int d=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<d<<" ";
            d+=2; 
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
    int d=2;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<d<<" ";
            d+=2;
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

/*#include<iostream>
using namespace std;
int main()
{
    int n=20;
    int a=0;
    int b=1;
    int c=a+b;
    while(c<=n)
    {
        cout<<c<<" ";
        c=a+b;
        a=b;
        b=c;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int d;
    for (int i = 1; i <= n; i++)
    {
       d=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<d<<" ";
            d+=n;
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
    int d;
    for (int  i = n; i >= 1; i--)
    {
        d=i;
        for (int j = n; j >= 1; j--)
        {
            cout<<d<<" ";
            d+=n;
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
    int d;
    for (int  i = 1; i <= n; i++)
    {
        d=i;
        for (int j =1; j <= n; j++)
        {
             cout<<d<<" ";
             d+=n;
        }

        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    char i,j;
    for (char i = 'A'; i <= 'E'; i++)
    {
        for (char j = 'A'; i <= 'E'; j++)
        {
            cout<<i;
            j++;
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
            cout<<"*"<<" ";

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
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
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
        for (int j = n; j >= 1; j--)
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
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k++;
        }
        
        cout<<endl;
    }
    
}
*/

/*
#include<iostream>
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
        for (int  j = 1; j <= n; j++)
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
    for (int i = 1; i <= n; i++)
    {
        for (int  j = 1; j <= n; j++)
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
    int k;
    for (int i = 1; i <= n; i++)
    {
        k=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k+=n;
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
    int k;
    for (int i = n; i >= 1; i--)
    {
        k=i;
        for (int j = n; j >= 1; j--)
        {
            cout<<k<<" ";
            k+=n;
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    char i,j;
    for (int i = 'A'; i <= 'E'; i++)
    {
        for (int j = 'A'; j < 'E'; j++)
        {
            cout<<char(j);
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
        for (int j = 1; j <= i-1+1; j++)
        {
            cout<<"*";
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout<<i;
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int  i = 1; i <= 5; i++)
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
    int n=5;
    for (int i = 5; i >= 1; i--)
    {
        for (int j = 5; j >= i; j--)
        {
            cout<<i;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >=i; j--)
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
    int n=5;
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

/*#include<iostream>
using namespace std;
int main()
{
    char i,j;
    for (char i = 'A'; i <= 'E'; i++)
    {
        for (char j = 'A'; j <= i; j++)
        {
            cout<<char(i)<<" ";
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    char i,j;
    for (char i = 'E'; i >= 'A'; i--)
    {
        for (char j = i; j >= 'A'; j--)
        {
            cout<<char(j)<<" ";
        }
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>  
using namespace std;
int main()
{
    int n=5;
    for (int  i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i+1; j++)
        {
            cout<<"*"<<" ";
        }
        
        cout<<endl;
    }
    
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = 1; i <= n; i++)
    {
        for (int  j = 1; j <= n-i+1; j++)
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
    int n=5;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i+1; j++)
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
    int n=5;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i+1; j++)
        {
            cout<<k<<" ";
            k++;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >= n-i+1; j--)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;
    }
    
}*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >= n-i+1; j--)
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
    int n=5;
    int k;
    for (int i = n; i >= 1; i--)
    {
        k=i;
        for (int j = n; j >= n-i+1; j--)
        {
            cout<<k<<" ";
            k+=n;
        }
        
        cout<<endl;

    }
    
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = 1; i <= n; i++)
    {
        for (int m = 1; m <= n-i; m++)
        {
            cout<<" ";
        }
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
    int i=1;
    while (i<=n)
    {
        int space=1;
        while (space<=n-i)
        {
            cout<<" ";
            space++;
        }
        int j=1;
        while (j<=i)
        {
            cout<<j;
            j++;
        }
        
        
        cout<<endl;
        i++;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s <= n-i; s++)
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

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = n; i >= 1; i--)
    {
        for (int s = n-i; s >= 1; s--)
        {
            cout<<" ";
        }
        for (int j = i; j >= 1; j--)
        {
            cout<<j;
        }
        for (int m = n; m >=n-i+1; m--)
        {
            cout<<m;
        }
        
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s <= n-i; s++)
        {
            cout<<" ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout<<j;
        }
        for (int r = 1; r <= i; r++)
        {
            cout<<r;
        }
        
        
        
        cout<<endl;
    }
    
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = n; i >= 1; i--)
    {
        for (int m = n-i; m >= 1; m--)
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

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = n; i >= 1; i--)
    {
        for (int m = n-i; m  >=1; m--)
        {
            cout<<" ";

        }
        for (int j = 1; j <= i; j++)
        {
            cout<<i;
        }
        
        
        cout<<endl;
    }
    
}*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    int k=1;
    for (int i = n; i >=1; i--)
    {
        for (int m = n-1; m=1; m--)
        {
            cout<<" ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout<<k;
            k++;
        }
        
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int factorial(int n)
{
    int ans=1;
    int i=1;
    while (i<=n)
    {
        ans=ans*i;
        i++;
    }
    return ans;
}

int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n=factorial(n);
    int fact_r=factorial(r);
    int fact_n_r=factorial(n-r);
    int ans=fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/
/*#include<iostream>
using namespace std;
int factorial(int n)
{
    int ans=1;
    int i=1;
    while (i<=n)
    {
        ans = ans*i;
        i++;
    }
    
}
int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n = factorial(n);
    int fact_r= factorial(r);
    int fact_n_r = factorial(n-r);
    int ans = fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/
/*#include<iostream>
using namespace std;
void print_1_to_n(int n)
{
    for (int i = 1; i <= n; i++)
    {
        cout<<i<<endl;
    }
    
}
int main()
{
    print_1_to_n(10);
}
*/
/*#include<iostream>
using namespace std;
void print_1_to_n(int n)
{
    for (int i = 1; i <= n; i++)
    {
        cout<<i<<" ";
    }
    
}
int main()
{
    print_1_to_n(20);
}
*/

/*#include<iostream>
using namespace std;
void print_1_to_n(int n)
{
    for (int i = 1; i <= n; i++)
    {
        cout<<i<<endl;
    }
    
}
int main()
{
    print_1_to_n(10);
}
*/

/*#include<iostream>
using namespace std;
int multi(int a,int b)
{
    return a*b;
}
int main()
{
    int ans= multi(2,3);
    cout<<ans<<endl;
}
*/
/*#include<iostream>
using namespace std;
int multiply(int a, int b)
{
    return a*b;
}
int main()
{
    int ans=multiply(2,2);
    cout<<ans;
}
*/
/*#include <iostream>
using namespace std;
int addation(int a,int b)
{
    return a+b;
}
int main()
{
    int ans= addation(2,3);
    cout<<ans<<endl;
}
*/

/*#include <iostream>
using namespace std;
float remainder(int a,int b)
{
    return (a%b);
}
int main()
{
    int ans=remainder(3,2);
    cout<<ans<<" ";
}
*/

/*#include <iostream>
using namespace std;
double area_of_circle(double radius)
{
    double area = 3.14*radius*radius;
    return area;
}
int main()
{
    double radius = 10;
    double c = area_of_circle(radius);
    cout<<c<<endl;
}
*/
/*#include<iostream>
using namespace std;
void print_1_to_n(int n)
{
    for (int i = 1; i <= n; i++)
    {
        cout<<i<<endl;
    }
    
}
int main()
{
     print_1_to_n(10);
}

*/

/*#include <iostream>
using namespace std;
int main()
{
    cout<<"Hello world"<<endl;
}
*/
/*#include <iostream>
using namespace std;
void Hello_World ( )
{
    cout<<"Hello world";
}
int main()
{
    Hello_World();
    return 0;
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter value of n";
    cin>>n;
    if (n/2 == 0)
    {
        cout<<"N is EVEN";
    }
    else
    {
        cout<<"N is ODD";
    }
    return 0;
}
*/

/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n";
    cin>>n;
    if (n/2==0)
    {
        cout<<"Even";
    }
     else
     {
        cout<<"Odd";
    }
    
}
*/

/*#include <iostream>
using namespace std;
bool Odd_Even(int n)
{
   return(n%2 == 0);
    
}
int main()
{
    int n;
    cin>>n;
    if (Odd_Even(n))
    {
        cout<<"N is Even";
    }
    else
    {
        cout<<"N is Odd";
    }
    return 0;
}
*/

/*#include <iostream>
using namespace std;
int Odd_Even(int n)
{
    return(n%2 == 0);
}
int main()
{
    int n;
    cin>>n;
    if (Odd_Even(n))
    {
        cout<<"N is Even";
    }
    else
    {
        cout<<"N is Odd";
    }
    return 0;

}
*/
/*#include<iostream>
using namespace std;
int factorial(int n)
{
    
    int i=1;
    int ans=1;
    while (i<=n)
    {
        ans = ans*i;
        i++;
    }
   return ans; 
}
int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n = factorial(n);
    int fact_r= factorial(r);
    int fact_n_r = factorial(n-r);
    int ans = fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/
/*#include <iostream>
using namespace std;
int factoeial (int n)
{
    int ans = 1;
    int i = 1;
    while (i<=n)
    {
        ans= ans*i;
        i++;
    }
    return ans;
}
int main()
{
    int n,r;
    cin>>n>>r;
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_n_r = factorial(n-r);
    int ans = fact_n/(fact_r*fact_n_r);
    cout<<ans<<endl;
}
*/

/*#include<iostream>
using namespace std;
void square ( int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<"*"<<" ";
        }
        
        cout<<endl;
    }
   
}
int main()
{
    square(5);
}
*/
/*#include<iostream>
using namespace std;
void square (int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int  j = 1; j <= n; j++)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
}
int main()
{
    square(5);
}
*/

/*#include<iostream>
using namespace std;
void square (int n)
{
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >= 1; j--)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
}
int main()
{
    square(5);
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of Element";
    cin>>n;

     int input[5];
     cout<<"Enter the elemnts";
     for (int i = 0; i < n; i++)
     {
        cin>>intput[i];
     }
     cout<<"Array is-";
     for (int i = 0; i < 5; i++)
     {
        cout<<input[i];
     }
     
     
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n=5;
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
/*#include<iostream>
using namespace std;
void starsq(int  n)
{
    for (int  i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<"*"<<" ";
        }
        
        cout<<endl;
    }
    
}
int main()
{
    starsq(5);
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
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
void contsq(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;
    }
    
}
int main()
{
    contsq(5);
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
void contsq( int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
}
int main()
{
    contsq(5);
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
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
void contsq(int n)
{
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >= 1; j--)
        {
            cout<<j<<" ";
        }
        
        cout<<endl;
    }
    
}
int main()
{
    contsq(5);
}
*/
/*#include <iostream>
using namespace std;
int main()
{
    int n=5;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k++;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
void countc (int n)
{
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k++;
        }
        
        cout<<endl;
    }
    
}
int main()
{
    countc(5);
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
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
int tableco (int n)
{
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
int main()
{
    tableco(5);
}
*/

/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    int k=1;
    for (int  i = 1; i <= n; i++)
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
void count(int n){
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j= 1; j <= n; j++)
        {
            cout<<k<<" ";
            k+=2;
        }
        
        cout<<endl;
    }
    
}
int main(){
    count(5);
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    
    for (int i = 1; i <= n ; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<(i*j)<<" ";
            
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
uisng namespace std;
void rowcol (int n){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<(i*j)<<" ";
        }
        
        cout<<endl;
    }
    
}
int main(){
    rowcol(5);
}
*/
/*#include<iostream>
using namespace std;
int main(){
    int n=5;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        k=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k+=n;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        k=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k+=n;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
void coutho (int n){
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        k=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k+=n;
        }
        
        cout<<endl;
    }
    
}
int main(){
    coutho(5);
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=5;
    int k=1;
    for (int i = 1; i <= n; i++)
    {
        k=i;
        for (int j = 1; j <= n; j++)
        {
            cout<<k<<" ";
            k+=n;
        }
        
        cout<<endl;
    }
    
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int n=10;
    int a=0;
    int b=1;
    int c=a+b;
    for (int i = 0; i <= n; i++)
    {
        cout<<c<<" ";
        c=a+b;
        a=b;
        b=c;
    }
    
}
*/
/*#include<iostream>
using namespace std;
void selectionsort (int input[],int n)
{
    for (int i = 0; i < n-1; i++)
    {
        int min=input[i], minindex=i;
        for (int j = 0; j < n; j++)
        {
            if (input[j]<min)
            {
                min=input[i];
                minindex= j;
            }
            
        }
        int temp=input[i];
        input[i] = input[minindex];
        input[minindex]=temp;
    }
    
}
int main()
{
    int input[]={2,4,5,6,7,1};
    selectionsort (input,6);
    for (int i = 0; i < 6; i++)
    {
        cout<<input[i]<<" ";
    }
    cout<<endl;
}
*/
/*#include<iostream>
using namespace std;
void binarysearch (int arr[],int n, int x){
    int start=0 , end=n-1;
    while (start<=end)
    {
        int mid=(start+end)/2;
        if (arr[mid]==x)
        {
            return mid;
        }
        else if (x<arr[mid]){
            end=mid-1;
        }
        else{
            start=mid+1;
        }
    }
    return -1;
}
int main()
{
    int n;
    cin>>n;
    int input[10];
    for (int i = 0; i < n; i++)
    {
        cin>>input[i];
    }
    int x;
    cin>>x;
    cout<<binarysearch(input,n,x);
    
}
*/

#include<iostream>
using namespace std;
int main(){
    int array[]={12,13,14,15,16};
    int k=15;
    int ans=-1;
    for (int i = 0; i < 5; i++)
    {
        if (array[i]==k)
        {
            ans=i;
        }
        
    }
    cout<<ans;
    return 0;
}    