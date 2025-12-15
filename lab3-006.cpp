#include <stdio.h>

int main()
{
	int score, c, c_b = 79;
	
	printf("Enter score: "); 
	if (scanf("%d" ,&score) != 1) {
		printf("Please enter a number.\n");
		return 1;
	}
	if (score < 0 || score > 100) {
		printf("Error Score\n");
		return 1;
	}
	if (score >= 87) {
		printf("Grade: A\n");
	}
	else if (score >= 79) {
		printf("Grade: B\n");
	}
	else if (score >= 71) {
		c = c_b - score; 
		printf("Grade: C\n");
		printf("Missing score to Grade B (79) is: %d points.\n", c);
	}
	else if (score >= 63) {
		printf("Grade: D\n");
	}
	else {
		printf("Grade: F\n");
	}  
	return 0;
}
