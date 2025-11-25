//C-Assignment-1:
//Question-1:

// Write a C program to find the sum of individual digits of a positive integer:


#include<stdio.h>

int main(){ // Initiaising the main() Function
	
	int n,rem,result=0;
	printf("Enter the Positive Integer: ");
	scanf("%d",&n);
	if(n<=0) // Checking the Negative Number
	{
		printf("The Entered Digit is a Negative Number.\n");
		
	}
	else {
		while(n!=0){ //Applying the Logic& Positive Number Check
		    rem=n%10;
		    result=result+rem;
		    n=n/10;
		}	//Printing the Result
		
		printf("The Sum of the individual digits of the number is :%d ",result);
	}
	return 0; // Finalising the End
}
