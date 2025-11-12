#include <stdio.h>
#include <conio.h>
void main ()
{
    clrscr();
    int A[5], i,item;
    printf ("Enter the element in the array");
    for (i=0; i<5; i++)
    {
        scanf ("%d",&A[i]);
    }
    printf ("Enter the item that you want to search");
    scanf ("%d",&item);
    for (i=0;i<5;i++)
    {
        if (item == A[i])
    printf ("item found = %d",i);
    break;
    }
    if (i==5)
    {
        printf ("item not found");
    }
    getch();
}