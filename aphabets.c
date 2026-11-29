#include <stdio.h>
int main(){
    
int num=12345;
int rev=0;
while(num>0){
  int dig=num%10;
  rev=rev*10+dig;
  num=num/10;
}
printf("%d",rev);
return 0;
}