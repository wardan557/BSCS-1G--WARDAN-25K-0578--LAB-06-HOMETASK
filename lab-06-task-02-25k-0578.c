#include<stdio.h>
int main (){
	int n, sum = 0;
    printf("Enter a integer : ");
    scanf("%d",&n);
   while (n>0){
   	sum = sum + n%10;
   	n = n/10;
   }
   printf("The sum of digit is : %d", sum);
	return 0;
}
