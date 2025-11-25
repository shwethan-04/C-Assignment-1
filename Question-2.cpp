//Question-2:

// Question: Fibonacci sequence is defined as follows: the first and second terms in the sequence
// are 0 and 1.Subsequent terms are found by adding the preceding two terms in the
// sequence. Write a C program to generate the first n terms of the sequence.

#include<stdio.h>
int main(){
	
	int i,n,first=0,second=1,next; //Declaring variables
	printf("Enter the no.of terms: ");
	scanf("%d",&n); //Taking Input
	
	if(n<0){ // Negative Input Check
		printf("The Number should not be Negative.");
		
	}
	
	else{ //Positive Input Check amd Applying the Logic
		printf("Below are the starting %d terms of the Fibonacci Series:\n",n);
		printf("%d %d ",first,second);
		for(i=0;i<n-2;i++)
		{
			next=first+second;
			first=second;
			second=next;
			//printf("The final Fibonacci Series is: ");
		    printf("%d ",next); //Printing the Result
		}
		
	
		return 0; /Validating the Output
	
}
}
