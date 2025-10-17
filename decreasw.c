#include <stdio.h>

int main()
{
    int number;
    scanf("%d",&number);
    
    int decorder;
    int num ;
    
    while(number > 0)
    {
        int a = number % 10;
        if(a > num)
        {
            num = a;
        }
        else
        {
            decorder = 0;
        }
        number /= 10;
    }
    
    if(decorder)
    {
        goto yes;
    }
    else
    {
        goto no;
    }
    
    yes:
        printf("YES");
        goto end;
    no:
        printf("NO");
        goto end;
    end:
        return 0;
}