/*
Name:Davis Macharia
Registration:BCS-03-0005/2026
Description:Prompt User to enter height,bank balance and phone number
Date:26/1/2026
*/

#include<stdio.h> 
int main(){
	
	int height;
	printf("How tall are you?\n");
	scanf("%d", &height);
    printf("Your height is %d centimeters\n", height);
	
	float balance;
	printf("What is your current bank balance?\n");
	scanf("%f",&balance);
	printf("Your bank balance is %.2fkenyan shillings \n",balance);
	
	int number;
	printf("Enter your phone number:\n");
	scanf("%d",&number);
	printf("Your phone number is %d",number);
	
	
	return 0;
}