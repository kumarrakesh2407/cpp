/*#include <iostream>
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
    cout<<ans;
}
*/

/*#include <iostream>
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
    cout<<ans;

}
*/

/*#include <iostream>
using namespace std;
bool isprime (int n){
    for (int d = 2; d < n; d++)
    {
        if (n%d == 0)
        {
            return false;
        }
        
    }
    return true;
}
int main()
{
    bool ans= isprime(31);
    cout<<ans<<endl;
    ans= isprime(85);
    cout<<ans<<endl;
}
*/
 
 /*#include <iostream>
 using namespace std;
 bool isprime (int n)
 {
    for (int d = 2; d < n; d++)
    {
        if (n%d == 0)
        {
            return false;
        }
        
    }
    return true;
 }
 int main ()
 {
    bool ans=isprime(31);
    cout<<ans<<endl;
    ans=isprime(85);
    cout<<ans;
 }
 */
 /*#include <iostream>
 using namespace std;
 int fraction(int n)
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
    int fract_n=fraction(n);
    int fract_r=fraction(r);
    int fract_n_r=fraction(n-r);
    int ans= fract_n/(fract_r*fract_n_r);
    cout<<ans;
 }
 */
 
 /*#include <iostream>
 using namespace std;
 bool isprime(int n)
 {
    for (int i = 2; i < n; i++)
    {
        if (n%i==0)
        {
            return false;
        }
        
    }
    return true;
 }
 int main()
 {
    bool ans= isprime(31);
    cout<<ans<<endl;
    ans= isprime(85);
    cout<<ans;
 }*/

 /*#include <iostream>
 using namespace std;
 void print_1_to_n (int n)
 {
    for (int i = 1; i <= n; i++)
    {
        cout<<i<<endl;
    }
    
 }
 int main()
 {
    print_1_to_n(10);
 }*/

 /*#include <iostream>
 using namespace std;
 void print_2_to_n (int n)
 {
    for (int i = 2; i <= n; i+=2)
    {
        cout<<i<<" ";
    }
    
 }
 int main()
 {
    print_2_to_n(20);
 }*/

 /*#include <iostream>
 using namespace std;
 void print_A_to_Z (char n)
 {
    for (char i = 'A'; i <= 'Z'; i++)
    {
        cout<<i<<" ";
    }
    
 }
 int main()
 {
    print_A_to_Z(26);
 }
 */

/*#include <iostream>
using namespace std;
int multiply (int a,int b)
{
    return a*b;
}
int main()
{
    int ans=multiply(2,4);
    cout<<ans;
}*/

//Area of circle
/*#include <iostream>
using namespace std;
double Area_of_circle (double radius)
{
    double Area=3.14*radius*radius;
    return Area;
}
int main()
{
    double circle=Area_of_circle(2);
    cout<<circle;
}*/

//Average
/*#include <iostream>
using namespace std;
int Average (int a,int b)
{
    int aa=(a+b)/2;
    return aa;
}
int main()
{
    int printaverage=Average(2,2);
    cout<<printaverage;
}*/

//icrease the parametrer values
/*#include <iostream>
using namespace std;
void increment (int x, int y)
{
    x++;
    y+=2;
    cout<<x<<":"<<y<<endl;
}
int main()
{
    int a=10;b=20;
    increment(a,b);
    cout<<a<<":"<<b;
}
*/
/*#include <iostream>
using namespace std;
int isprime (int n)
{
    for (int i = 2; i < n; i++)
    {
        if (n%i == 0)
        {
            return false;
        }
        
    }
    return true;
}
int main()
{
    int prime=isprime(85);
    cout<<prime;
    prime=isprime(31);
    cout<<prime;
}
*/

/*#include <iostream>
using namespace std;
int fraction (int n)
{
    int ans = 1;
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
    int fract_n=fraction(n);
    int fract_r=fraction(r);
    int fract_n_r=fraction(n-r);
    int fration_ans=fract_n/(fract_r*fract_n_r);
    cout<<fration_ans;
}
*/

//pattern in function.

/*#include <iostream>
using namespace std;
void starpattern (int n)
{
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >= 1; j--)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;
    }
    
}
int main()
{
    starpattern(5);
}*/

/*#include <iostream>
using namespace std;
void cube_of_no (int n)
{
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
int main()
{
    cube_of_no(5);
}*/

/*#include <iostream>
using namespace std;
void cube_table (int n)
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
    cube_table(5);
}*/

/*#include <iostream>
using namespace std;
void cubefun (int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<(i*j)<<" ";
        }
        
        cout<<endl;
    }
    
}
int main()
{
    cubefun(5);
}
*/

#include <iostream>
using namespace std;
void cubefun (int n)
{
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
int main()
{
    cubefun(5);
}