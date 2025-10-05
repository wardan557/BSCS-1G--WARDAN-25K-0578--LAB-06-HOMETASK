#include<stdio.h>
int main (){
    int n;
    int i,j;
    printf("Enter no of Rows: ");
    scanf("%d",&n);
    int a=1,b=1,next,num=1;
    for(i=1;i<=n;i++){
    	int count;
    	if(i==1)
    	count = a;
    	else if(i==2)
    	count = b;
    	else{
    		next = a+b;
    		a = b;
    		b = next;
    		count = next;
		}
		for (j=1;j<=count;j++){
			printf("%d ",num);
			num++;
		}
		printf("\n");
	}
    return 0;
}
