#include <stdio.h>

int main()
{
    //1+2+3+...
    int i,n,s=0;
    printf("Enter the value of N: ");
    scanf("%d", &n);

    for(i=1;i<=n;i++){
        s=s+i;
    }
 printf("The sum of the series is: %d",s);
    return 0;
}