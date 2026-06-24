#include<stdio.h>
#include<math.h>

int main()
{
    int i,n,ans = 0;
    
    printf("Enter the value of N: ");
    scanf("%d",&n);
    
    if(n<=1){
        ans = 1;
        printf("The num isn't prime");
    }
    else{
        for(i=2; i<=sqrt(n); i++){
            if(n%i==0){
                ans = 1;
            }
        }
    }
    if(ans == 1){
        printf("This isn't prime");
    }
    else{
        printf("The num is prime");
    }
}