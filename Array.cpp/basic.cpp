/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int input[5];
    for (int i = 0; i < n; i++)
    {
        cin>>input[i];
    }
    
    for (int i = 0; i < n; i++)
    {
        cout<<input[i];
    }
    
}
*/

// max and min;

 /*#include <iostream>
 #include <climits>
 using namespace std;
 int main()
 {
    int n;
    cin>>n;
    int input[5];
    for (int i = 0; i < n; i++)
    {
        cin>>input[i];
    }
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (input[i]>max)
        {
            max = input[i];
        }
        
    }
    
    cout<<max;
 }
 */

 /*#include <iostream>
 #include <climits>
 using namespace std;
 int main()
 {
    int n;
    cin>>n;
    int array[5];
    for (int i = 0; i < n; i++)
    {
        cin>>array[i];
    }
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
         if (array[i]>max)
         {
            max = array[i];
         }
         
    }
    cout<<max;
 }*/

 //function calls in array
  
  /*#include <iostream>
  #include <climits>
  using namespace std;
  void printArray (int input[],int n){
    cout<<"Print :"<<endl;
    for (int i = 0; i < n; i++)
    {
        cout<<input[i]<<" ";
    }
    cout<<endl;
  }

  int main()
  {
    int n;
    cout<<"Enter n";
    cin>>n;
    int input[100];
    cout<<"enter array elemens :";
    cout<<input<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>input[i];
    }
    printArray(input,n);
    
  }
*/
 //LINEAR SEARCH----
 /*#include <iostream>
 using namespace std;
 int main()
 {
    int n;
    cin >>n;
    int input[5];
    for (int i = 0; i < n; i++)
    {
        cin>>input[i];
    }
    
    int k=6;
    
    int ans= -1;
    for (int i = 0; i < n; i++)
    {
        if (input[i]== k)
        {
            ans= i;
        }
        
    }
    cout<<ans;

 }*/

 /*#include<iostream>
 using namespace std;
 void printArray(int input[],int n)
 {
    for (int i = 0; i < n; i++)
    {
        cout<<input[i]<<" ";
    }
    
 }
 int main()
 {
    int input[20]={1,2,3};
    printArray(input, 20);
 }
 */

// PASSING ARRAY TO FUNCTION---

/*#include <iostream>
#include <climits>
using namespace std;
void printArray (int input[],int n){
    for (int i = 0; i < n; i++)
    {
        cout<<input[i]<<" ";
    }
    cout<<endl;
}
void increment (int a, int b[], int n){
    a++;
    b[0]++;
}
void reverse( int input[],int n){
    int i=0 , j=n-1;
    while (i<j)
    {
        int temp = input[i];
        input[i] = input[j];
        input[j] = temp;
        i++;
        j--;
    }
    
}

int main()
{
    int a = 10;
    int b[10] = {1,2,3,4,5};
    reverse(b,5);
    printArray(b,5);

}
*/

 /*#include <iostream>
 using namespace std;
 int main()
 {
    int n;
    cin >> n;
    int input[5];
    for (int i = 0; i < n; i++)
    {
        cin>> input[i];
    }
     
     int k = 6;
     int ans = -1;
     for (int i = 0; i < n; i++)
     {
        if (input[i]==k)
        {
            ans = i;
        }
        
     }
     
     cout<<ans;
    
    
 }*/

 //or

 #include <iostream>
 using namespace std;
 int main()
 {
    int input[]= {6,7,8,3,2,};
    int k=2;
    int ans= -1;
    for (int i = 0; i < 5; i++)
    {
        if (input[i]==k)
        {
            ans = i;
        }
        
    }
    cout<<ans;
 }