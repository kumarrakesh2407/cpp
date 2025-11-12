/* 
#include <iostream>
using namespace std;

const int N = 5; // Size of the Chakravyuha

void placeUnitsInChakravyuha(int arr[N][N], int unitCount) {
    int x = 0, y = 0; // Initialize starting coordinates
    int direction = 0; // 0 = right, 1 = down, 2 = left, 3 = up

    for (int i = 1; i <= unitCount; i++) {
        // Place the unit at (x, y)
        arr[x][y] = i;

        // Determine the next coordinates based on the direction
        if (direction == 0) {
            y++; // Move right
        } else if (direction == 1) {
            x++; // Move down
        } else if (direction == 2) {
            y--; // Move left
        } else if (direction == 3) {
            x--; // Move up
        }

        // Check if we need to change direction
        if (x < 0 || x >= N || y < 0 || y >= N || arr[x][y] != 0) {
            // Change direction
            if (direction == 0) direction = 1;
            else if (direction == 1) direction = 2;
            else if (direction == 2) direction = 3;
            else if (direction == 3) direction = 0;

            // Adjust coordinates
            if (direction == 0) y++;
            else if (direction == 1) x++;
            else if (direction == 2) y--;
            else if (direction == 3) x--;
        }
    }
}

int main() {
    int chakravyuha[N][N] = {0}; // Initialize the Chakravyuha

    int unitCount = N * N; // Total number of units

    placeUnitsInChakravyuha(chakravyuha, unitCount);

    // Display the Chakravyuha
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << chakravyuha[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
*/

#include<bits/stdc++.h>
#define speed ios_base::sync_with_stdio(false); cin.tie(NULL);
#define booster cout.tie(NULL)
using namespace std;
int dp[100][100];
int main()
{
    speed;
    int n,c=1,co,road,ans=1;
    string str="(0,0)\n";
    cin>>n;
    int nn=n*n;
 
    if(n&1)
    {
        co=-1;
        int i=n/2,j=n/2,i1,j1;
         while(nn)
         {
             if(c&1)
                {j1=j+co;road=abs(co);
             for(j;j!=j1;j+=co/abs(co))
             dp[i][j]=nn--;
             co*=-1;
             }
             else      {i1=i+co;road=abs(co);
 
             for(i;i!=i1;i+=co/abs(co))
             dp[i][j]=nn--;
             co+=co/abs(co);
             }
 
             c++;
         }
    }
    else
    {
        co=1;
        int i=n/2,j=n/2 -1,i1,j1;
         while(nn)
         {
             if(c&1)
                {j1=j+co;road=abs(co);
             for(j;j!=j1;j+=co/abs(co))
             dp[i][j]=nn--;
             co*=-1;
             }
             else      {i1=i+co;road=abs(co);
 
             for(i;i!=i1;i+=co/abs(co))
             dp[i][j]=nn--;
             co+=co/abs(co);
             }
 
             c++;
         }
    }
 
    for(int ii=0;ii<n;ii++)
        {for(int jj=0;jj<n;jj++)
    {
        cout<<dp[ii][jj]<<" ";
        if(dp[ii][jj]%11==0)
        {
            ans++;
            str+= "(" + to_string(ii) +","+ to_string(jj)+")\n";
            }
    }
    cout<<endl;
        }
cout<<"Total Power points : "<<ans<<endl<<str;
return 0;
}