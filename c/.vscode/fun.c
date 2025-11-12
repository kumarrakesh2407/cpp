#include <stdio.h>
int add (int x, int y);
void main ()
{
    int p,q,result;
    p=10;
    q=20;
    result = add (p,q);
    printf ("add = %d",result);
}