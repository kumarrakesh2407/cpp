/*#include<iostream>
using namespace std;
int binarysearch (int arr[],int n,int x)
{
    int start=0, end=n-1;
    while (start <= end)
    {
        int mid = (start+end)/2;
        if (arr[mid] == x)
        {
            return x;
        }
        else if (x < arr[mid]){
            end = mid-1;
        }
        else{
            start=mid+1;
        }
    }
   return -1; 
}
int main(){
    int n;
    cin>>n;
    int input[100];
    for (int i = 0; i < n; i++)
    {
        cin>>input[i];
    }
    int x;
    cin>>x;
    cout<<binarysearch(input,n,x)<<endl;
}

*/


#include<iostream>
using namespace std;
void binarysearch(int arr[],int n, int k){
    int l=0 , r=n-1;
    int pos = -1;
    while (l<=r)
    {
        int mid = (l=r)/2;
        if (arr[mid]==k)
        {
            pos=mid;
            break;
        }
        if (arr[mid]>k)
        {
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    return pos;
}