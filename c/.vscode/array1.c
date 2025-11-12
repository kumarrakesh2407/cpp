#include <stdio.h>
#include <conio.h>>
void main ()
{
    int A[2] [2];
    int i,j;
    printf ("Enter element in the matrix");
    for (i=0; i<2; i++)
    {
        for(i=0;j=2;j++)
        {
            scanf ("%d", &A[i] [j]);
        }
    }
    printf ("Element are");
    for (i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            printf ("%d", A[i] [j]);
        }
    }
    getch();
}