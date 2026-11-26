#include<stdio.h>
int main()
{
    int a[5]={1,2,3,4,5};
    int   pos=0 , n=5 ;
    for (int i = pos; i < n-1; i++)
    {
        a[i]=a[i+1];
    }
    n--;
    for (int i = 0; i < n; i++)
     {
         printf("%d - ",a[i]);
     }
    
    
}