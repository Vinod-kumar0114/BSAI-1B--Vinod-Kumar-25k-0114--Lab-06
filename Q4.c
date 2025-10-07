// Prime number
 
#include <stdio.h>
int main()
{
	int i, n;
	int prime=1; // assume kr rhy hen ke agar prime hy to wo 1 ke equal hoga.
	printf("Enter the number: ");
	scanf("%d", &n);
	
	if (n <= 1) 
		printf("The given number is not prime.");
	
	for (i = 2 ; i <= n-1 ;i++) { // Yani loop start hoga i = 2 se aur tab tak chalta rahega jab tak i <= n - 1 hota rahe.
		if (n%i == 0) {
			prime=0; // batate hain ke ab number prime nahi raha, divisor mil gya
			break;
		}
	}
// loop bar bar chalta rahega, only if  koi divisor nahi milta.
// Jab tak if (n % i == 0) false hoti rahegi, break execute nahi hoga, aur loop next i++ par chala jata hai.
// Jaise hi koee divisor mil gaya (n % i == 0) true hua, break loop ko rok dega		
	if(prime == 1) { // agar loop wali condition true hogi to prime = 0 hoga, wrna 1 hi rahega
		printf("The given number is Prime");
	} else {
		printf("The given number is Composite");
	}
	return 0;
}
