#include <stdio.h>

int main()
{
    //1+2+3+...
    int i=1,n,s=0;
    printf("Enter the value of N: ");
    scanf("%d", &n);

    while(i<=n){
        s=s+i;
        i++;
        
    }
    printf("The sum of the series is: %d",s);

    return 0;
}