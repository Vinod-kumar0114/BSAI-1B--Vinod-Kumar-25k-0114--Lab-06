#include <stdio.h>
int main()
{
	int i, n, f; // f : factorial
	
	printf("Enter the number: ");
	scanf("%d", &n);
	f=1;
	for (i=1; i<=n ; i++) {
		f= f*i;
	}
	printf("%d", f); 
	
	return 0;
}
