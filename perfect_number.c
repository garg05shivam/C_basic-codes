#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("Enter a number :  ");
    scanf("%d",&n);
    for (int i=1;i<n;i++)
    {
        if(n%i==0)
        {
            sum=sum+i;
        }
    }
    if(sum==n)
    {
        printf("perfect number");
    }else{
        printf("no");
    }
}
//  for ex - 6 is the perfect divisor  because uske divisor ka sum ve 6 hota
