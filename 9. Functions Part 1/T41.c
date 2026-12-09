// WAP to find the product of two numbers without using *

// Note : use functions

// Eg:

// Enter num1 and num2 : 10 2

// Product of two numbers is 20. 
#include <stdio.h>
int main()
{
    int num1,num2;
    int product;
    printf("Enter num1 and num2 : ");   
    scanf("%d %d",&num1,&num2);
    product=product_of_two_numbers(num1,num2);
    printf("Product of two numbers is %d.",product);
    return 0;
}

int product_of_two_numbers(int n1,int n2){
    int product=0;
    for(int i=0;i<n2;i++){
        product+=n1;
    }
    return product;
}