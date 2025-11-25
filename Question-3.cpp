//Question-3:

//Write a C program to generate all the prime numbers between 1 and n, where n is a
//value supplied by the user:

#include<stdio.h>
int main()
{
	
	int i,j,n,flag; //declare variables
	//flag is to check whether the given number is prime or not
	printf("Enter a positive integer: ");
	scanf("%d",&n); //Taking Input
	
	printf("Prime Numbers from 1 to %d are :",n);
	
	for(i=2;i<=n;++i){ //loop from to 2 to n
		flag=1; // assume the number is prime
		for(j=2;j<=i/2;j++) { //check for factors from 2 to i/2
		    if(i%j==0){ // if i is divisible by j, then it is not a prime
			    flag=0; // set flag =0
				break; //exit the loop
			}
		
		}
	    if(flag==1){
		
		    printf("%d ",i);
		}
	}
}



