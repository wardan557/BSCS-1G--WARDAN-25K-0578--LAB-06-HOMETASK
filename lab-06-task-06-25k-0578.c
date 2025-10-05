#include<stdio.h>
int main(){
	int n,i,k,q;
	printf("Enter a integer: ");
	scanf("%d",&n);
	int nsp = n-1;
    for(i=1;i<=n;i++){
    	for(q=1;q<=nsp;q++){
    		printf(" ");
		}
		nsp--;
		for(k=1;k<=i;k++){
			printf("%d",k);
		}
		printf("\n");
	}
	return 0;
}
