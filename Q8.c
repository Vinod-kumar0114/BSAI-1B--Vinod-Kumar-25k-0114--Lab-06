#include <stdio.h>
int main()
{
	int n, i;
	for (i=1 ; i<=10 ; i++) {
		printf("Enter the number %d: ", i);
		scanf("%d", &n);
		
		if (n%7==0) {
			printf("%d is divisible by 7\n\n", n);
		}		
	}
	return 0;
}
// We can't store here for so long. We need to use arrays .
// Since we haven't studied arrays yet, we can't use them and store values for future use.
// That is why "%d is divisible by 7" comes after every correct input
