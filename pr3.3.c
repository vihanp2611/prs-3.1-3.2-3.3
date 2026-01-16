#include<stdio.h>

int main()
{
	int num, first, last;
	
	printf("Enter any number: ");
	scanf("%d" , &num);
	
	last = num % 10;
	
	first = num;
	while (first >= 10)
	{
		first = first / 10;
	}
	
	printf("The sum of first and last digit: %d", first + last);
	
	return 0;
}

//Output
//Enter any number: 384
//The sum of first and last digit: 7