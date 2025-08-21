#include <stdio.h>
int main()
{
    /*This program prints largest and smallest value from 3 numbers.*/
    int a,b,c;
    printf("Enter three values");
    scanf("%d %d %d",&a,&b,&c);
    if(a==b && b==c)
        printf("All values are equal");
    else
    {
        if (a>=b && a>=c)
            printf("%d is largest.\n",a);
        else
        if(b>=a && b>=c)
            printf("%d is largest.\n",b);
        else
            printf("%d is largest.\n",c);

        if(a<=b && a<=c)
            printf("%d is smallest.\n",a);
        else
        if(b<=a && b<=c)
            printf("%d is smallest.\n",b);
        else
            printf("%d is smallest.\n",c);
    }

}
