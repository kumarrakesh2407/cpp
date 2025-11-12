#include <stdio.h>
void swap (int x,int y);
void main ()
{
    int p,q;
    p=10;
    q=20;
    swap(&p,&q);
    printf ("p = %d",p);
    printf ("q = %d",q);
}