#include <stdio.h>
int main()
{
	int a=0, b=1, c, i, num;
	printf("Enter the number: ");
	scanf("%d", &num);
	
	printf("%d %d ", a, b);
	
	for (i=3; i<=num; i++) { // 3 se is liye start kr rhy hen Q ki 2 values hum already le chuky hen
        c=a+b;
        printf("%d ", c);
        a=b;
        b=c;
    }
    
	return 0;
}
