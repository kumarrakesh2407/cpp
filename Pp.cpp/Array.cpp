/*#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the number of element";
    cin>>n;

    int input[5];
    cout<<"Enter 5 elements";
    for (int i = 0; i < n; i++)
    {
        
        cin>>input[i];
    }
  cout<<"ARRAY IS"<<endl;
    for (int i = 0; i < 5; i++)
    {
        cout<<input[i] <<endl;
    }
    
    
}
*/
 /*#include<iostream>
 using namespace std;
 int main()
 {
    
    int array[5];
    cout<<array;
    
 } */

  /*#include<iostream>
  using namespace std;
  int main(){
    int n;
    cout<<"Enter no of elements";
    cin>>n;
    int array[5];
    cout<<"enter 5 elements";
    for (int i = 0; i < n; i++)
    {
        cin>>array[i];
    }
    cout<<"Array is"<<" ";
    for (int i = 0; i < n; i++)
    {
        cout<<array[i]<<" ";
    }
    
    
  }
  */
/* #include <iostream>
 using namespace std;
 int main()
 {
    int array[]={1,2,4,5,3};
    for (int i = 0; i < 5; i++)
    {
        cout<<array[i]<<" ";
    }
    
 }
 */
 
 /*#include<iostream>
 using namespace std;
 int main()
 {
    int sumarray[] ={2,3,5,6};
    int size=sizeof(sumarray)/sizeof(sumarray[0]);
    int sum=0;
    for (int i = 0; i < size ; i++)
    {
        sum+=sumarray[i];
    }
       cout<<sum;
    
 }
 */
/*#include<iostream>
using namespace std;
int main()
{
    int array[] = {1,2,3,4};
    int size= sizeof(array)/sizeof(array[0]);
    int sum=0;
    for (int i = 0; i < size; i++)
    {
        sum+=array[i];
    }
    cout<<sum;
}
*/

 /*#include<iostream>
 using namespace std;
 int main(){
   int array[]={3,7,18,9,11};
   int max=array[0];
   for (int i = 0; i < 5; i++)
   {
    if (array[i]>max)
    {
        max=array[i];
    }
    
   }
   cout<<max<<endl;
 }
*/

 /*#include<iostream>
 using namespace std;
 int main()
 {
    int array[]={22,32,44,65,55};
    int max=array[0];
    for (int i = 1; i < 5; i++)
    {
        if (array[i]>max)
        {
            max=array[i];
        }
        
    }
    cout<<max;
 }
 */

 /*#include<iostream>
 using namespace std;
 int main()
 {
    int array[]={23,45,33,12,43};
    int sech =11;
    int ans = -1;
    for (int i = 0; i < 5; i++)
    {
        if (array[i] == sech)
        {
            ans=i;
        }
        
    }
    cout<<ans;
    return 0;
 }
 */

 /*#include<iostream>
 using namespace std;
 int main(){
    int n;
    cout<<"Enter the no of elements";
    cin>>n;
     
     int array[5];
     cout<<"Enter 5 elements";
     for (int i = 0; i < 5; i++)
     {
        cin>>array[i];
     }
     cout<<"Array is --";
     for (int i = 0; i < 5; i++)
     {
        cout<<array[i];
     }
     
     
 }
 */

 /*#include<iostream>
 using namespace std;
 int main(){
    int array[]={1,2,3,4,5};
    int sum=0;
    for (int i = 0; i < 5; i++)
    {
        sum+=array[i];
    }
    cout<<sum;
 }
 */
 
 /*#include<iostream>
 using namespace std;
 int main()
{
    int array[]={12,23,14,24,44};
    int max=array[0];
    for (int i = 0; i < 5; i++)
    {
        if (array[i]>max)
        {
            max=array[i];
        }
        
    }
    cout<<max;
}
*/
/*#include<iostream>
using namespace std;
int main()
{
    int array[]={12,4,32,44};
    int key=33;
    int ans=-1;
    for (int i = 0; i < 4; i++)
    {
       if (array[i]==key)
       {
        ans=i;
       }
       
    }
    cout<<ans;
}
*/


     // PRINT ARRAY
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elements";
    cin>>n;

    int array[5];
    cout<<"enter 5 elements ";
    for (int i = 0; i < n; i++)
    {
        cin>>array[i];
    }
    cout<<"Array is --";
    for (int i = 0; i < 5; i++)
    {
        cout<<array[i];
    }
    
}
*/


        //ARRAY IS
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int array[5]={1,2,3,4,5};
    
        cout<<array[n];
    
    
}
*/


      //LINEAR SEARCH
/*#include<iostream>
using namespace std;
int main(){
    int array[]={12,13,14,15,16};
    int k=11;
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
    
}*/


   //MAXI. SEARCH...
/*#include<iostream>
using namespace std;
int main(){
    int array[]={11,12,13,14,15};
    int max=array[0];
    for (int i = 0; i <5; i++)
    {
        if (array[i]>max)
        {
            max=array[i];
        }
        
    }
    cout<<max;
}*/


    //SUM OF ARRAY
#include<iostream>
using namespace std;
int main(){
    int sum=0;
    int array[]={1,2,3,4,5};
    for (int i = 0; i < 5; i++)
    {
        sum+=array[i];
    }
    cout<<sum;
}