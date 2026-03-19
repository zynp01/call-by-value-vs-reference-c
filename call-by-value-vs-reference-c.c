// Write a function which receives two integers as input parameters and swaps them. The updated values should be printed in the main function 

#include <stdio.h>

 // swap two integers
    void swap(int* a, int* b) // call by reference
    {
       int temp = *a;
       *a = *b;        
       *b = temp;
    }
void swap2(int a, int b) // call by value
    {
       int temp = a;
       a = b;        
       b = temp;
    }
 int main()
 {
 	int ali, veli;
 	printf("Enter two integers: ");
 	scanf("%d%d", &ali,&veli);
 	printf("\nThe value of ali and veli are %d and %d before calling swap", ali, veli);
	swap2(ali,veli);
	printf("\nThe value of ali and veli are %d and %d after calling swap", ali, veli); 	
 	
 }
