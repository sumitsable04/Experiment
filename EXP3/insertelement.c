#include<stdio.h>
int main()
{
    int a[5]={1,2,3,4,5};
    int i, pos=2 , n=5 , ele=25 ;
    for ( i = n; i >pos ; i--)
    {
        a[i]=a[i-1];
    }
    a[pos]= ele;
    n++;
     for ( i = 0; i < 6; i++)
     {
         printf("%d - ",a[i]);
     }
    
}