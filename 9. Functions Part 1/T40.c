// Implement a function to  find the sum of two numbers
// Enter num1 and num2 : 10 2

// Sum of two numbers is 12
#include <stdio.h>
int summ(int n1, int n2);
int main()
{

    int num1,num2;
    int sum;
    printf("Enter num2 and num2 : ");
    scanf("%d %d",&num1,&num2);
    sum=summ(num1,num2);
    printf("Sum of two numbers is %d",sum);

}

int summ(int n1,int n2){
    return n1+n2;
}