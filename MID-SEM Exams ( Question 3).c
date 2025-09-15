#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {

	
	float temperature;
	
	// Prompt user for input 
	printf("Enter body temperature (°C):");
	scanf ("%f", &temperature);
	
	//Classification using if...else
	if (temperature < 35.0)
{
	   printf("Category: Low\n");
   } else if (temperature <= 37.5) {
   	   printf("Category: Normal\n");  
   } else {
   	   printf("Category: High\n");
   }
	return 0;
}
