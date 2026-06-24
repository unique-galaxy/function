#include<stdio.h>
#include<math.h>
#include<stdbool.h>

int main()
{
    int i,n;
    bool isPrime=true;

    printf("Please enter the number: ");
    scanf("%d",&n);

    if(n<=1){
        isPrime = false;
    }
    else{
        for(i=2;i<=sqrt(n);i++){
            if(n%i==0){
                isPrime = false;
           
            }
        }
    }
    if(isPrime){
        printf("The number is prime");
    }
    else{
        printf("This is !Prime");
    }
}