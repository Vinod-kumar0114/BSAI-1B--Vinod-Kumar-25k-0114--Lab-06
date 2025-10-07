#include <stdio.h>
int main()
{
	int n, first, last;
	printf("Enter the number: ");
	scanf("%d", &n);
	
	if (n>=10) {
		last=n%10;
		
		first=n;
		while (first>=10 ){
			first=first/10;
		}
		
		printf("Our first digit is: %d\n", first);
		printf("Our last digit is: %d\n", last);
		
		int sum=first+last;
		printf("Sum = %d", sum);
		
		
	} else {
		printf("Enter more than one digit");
	}
			
	return 0;	
}

