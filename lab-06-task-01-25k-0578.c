#include<stdio.h>
int main(){
	
	int num, reversed = 0, reminder,original;
	printf("Enter a number : ");
	scanf("%d",&num);
	original = num;
	while(num !=0){
		reminder = num % 10;
		reversed = reversed * 10 + reminder;
		num = num / 10;
	}
	if(original==reversed){
		printf("The number is palindrome");
	} else{
		printf("The number is not a palindrome");
	}
	return 0;
}
