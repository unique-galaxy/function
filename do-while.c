#include<stdio.h>

void main(){
    int i=1, s=0, n;

    printf("Enter the value of N: ");
    scanf("%d",&n);

    do{
        s=s+i;
        i++;
    }while(i<=n);

    printf("The sum of your desired series is: %d",s);
}