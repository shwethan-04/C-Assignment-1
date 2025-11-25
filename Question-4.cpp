//Question-4:

//Write a C program to find the roots of a quadratic equation:

#include<stdio.h>
#include<math.h> //for sqrt() function

int main(){
	
	float a,b,c,root1,root2,discriminant,realPart,imagPart; //declare variables
	printf("Enter the Co-efficients of a,b and c: "); //a,b,c are the co-efficients of the Quadratic Equation
	scanf("%f %f %f",&a, &b, &c); // Input Co-efficients
	printf("----------------------\n ");
	
	discriminant= b * b - 4 * a * c; //caculate discriminant value
	
	if(discriminant > 0) // if discriminat>0,then the roots are real ad distinct
	{
		root1=(-b+sqrt(discriminant))/(2*a);
		root2=(-b-sqrt(discriminant))/(2*a);
		printf("Roots are Real ad Distinct(Different).\n ");
		printf("Root1 = %.2f  and Root2 = %.2f ",root1,root2);
    }
    
    else if (discriminant=0) //if discriminant is equal to zero, then the roorts are real and equal
    {
    	root1=root2=-b/(2*a);
    	printf("Roots are Real and Equal.\n ");
    	printf("Root1 = Root2 = %.2f\n",root1);
	}
	
	else {// if the discriminant<0,then the roots are imaginary and complex
	
		realPart=-b/(2 * a);
		imagPart=sqrt(-discriminant)/(2 * a);
		printf("Roots are Imaginary and Complex:.\n ");
		printf("Root1 = %.2f + %.2f i and Root2 = %.2f - %.2f i",realPart,imagPart,realPart,imagPart);
	 
		
	}
	return 0;
}
