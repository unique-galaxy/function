#include<stdio.h>
#include<math.h>

int main()
{
    int i, n, ans = 0;
    printf("Please enter the value of N: ");
    scanf("%d",&n);

    if(n<=1){
        ans = 1;
    }
    else{
        for(i=2;i<=sqrt(n);i++){
            if(n%i == 0){
                ans = 1;
                break;
            }
        }
    }
    if(ans == 1){
        printf("The given number isn't prime");
    }
    else{
        printf("It is prime\n");
    }
}