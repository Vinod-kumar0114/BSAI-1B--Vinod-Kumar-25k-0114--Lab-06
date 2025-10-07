#include <stdio.h>
int main()
{
	
	int a, b, i, product=0;
	printf("Enter the number you want to multiply & divide: ");
	scanf("%d", &a);
	printf("Enter the multiplier & divisor: ");
	scanf("%d", &b);
	
	for (i=1 ; i<=b ; i++){
		product=product+a;
	}
	
	int counter=0;
	
	for (i=1 ;; i++) {
		a=a-b;
		counter++;
		if(a==0 || a<b)
			break;
	}
	
	printf("Poduct: %d\n", product);
	printf("Division: %d", counter);
	
	return 0;
}
