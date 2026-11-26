#include<stdio.h>
int main()
{
    int a[3][4] ={
        {0,0,0,7},
        {0,0,0,0},
        {5,0,0,0}
    };
// to print og matrix
    int i,j,count=0;
    printf("orignal matrix: \n");
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 4; j++)
        {
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
// to count elements in matrix
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 4; j++)
        {
            if (a[i][j] != 0)
            {
                count++;
            }
        }
    }
    // to print sparse matrix
    printf("Spars Matrix: \n");
    printf("Row Column value \n");
    printf("3       4       %d\n ",count);

    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 4; j++)
        {
            if (a[i][j] !=0)
            {
                printf("%d      %d      %d \n",i,j,a[i][j]);
            }
            
        }
        
    }
    
    
}