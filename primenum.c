#include<stdio.h>

int main() 
{
    int num;
    printf("enter a number:");
    if (scanf("%d", &num) != 1) return 1;

    if (num <= 1) {
        printf("%d is not a prime number\n", num);
        return 0;
    }

    int isPrime =1;
    for(int i=2 ; i * i <=num; ++i ) {
        if (num % i == 0) {
        isPrime = 0;
        break;
    }
}
 if (isPrime)
    printf("%d is a prime number\n",num);
    else 
    printf("%d is not a prime number\n",num);
   
    return 0;
}