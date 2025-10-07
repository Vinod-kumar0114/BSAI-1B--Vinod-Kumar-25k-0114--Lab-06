#include <stdio.h>
int main ()
{
	int n;
	
	printf("Enter your number: ");
	scanf("%d", &n);
	
	for (n ; n >= 1 ; n--) {
		printf("%d ", n);
	}
	
	return 0;
}
