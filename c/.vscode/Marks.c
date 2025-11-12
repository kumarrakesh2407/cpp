#include <stdio.h>
void main ()
{
    int m;
    printf ("enter the marks");
    scanf ("%d",&m);
    if(m>=75 && m<=100)
    {
        printf ("grade is A");
    }
    else
    {
        if (m<75 && m>=65)
        {
            printf ("B");
        }
        else
        {
            printf ("C");
        }
    }
}