#include<stdio.h>
int main(){
	float kip_to_baht_rate = 0.0016; //1LAK = 0.0016THB
	float baht_to_kip_rate = 625.82; //1THB = 625.82LAK
	float amount,converted;
	int choice;
	do{
		
		printf("\n\n======|Currency Converter|======\n");
		printf("1.convert LAK to THB\n");
		printf("2.convert THB to LAK\n");
		printf("3.Exit\n");
		printf("Enter option number: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Please input amount kip: ");
				scanf("%f",&amount);
				converted = kip_to_baht_rate * amount;
				if(amount > 0){
					printf("Money Baht: %.2fTHB", converted);
				}else{
					printf("Invailid convert LAK to THB.Please try again.\n");
				}
				break;
			case 2:
				printf("Please input amont baht: ");
				scanf("%f",&amount);
				converted = baht_to_kip_rate * amount;
				if(amount > 0){
					printf("Money kip: %.2fLAK", converted);
				}else{
					printf("Invailid covert THB to LAK.Please try again.\n");
				}
				break;
			case 3:
				printf("Your money exchange is sucessfully.Thank you,see you next time.");
				break;
			default:
				printf("Insufficient\n");
		}
	}while(choice!=3);
	
	return 0;
}