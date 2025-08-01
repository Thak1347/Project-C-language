#include<stdio.h>
#include<string.h>

int main(){
	//variable of int, char, and float.
	int id[3] = {1, 2, 3};
	const char name[3][30] = {"ProductA", "ProductB", "ProductC"};
	float price[3] = {10.0, 15.0, 50.0};
	int quantity[3] = {50, 30, 20};
	float total = 0.0;
	int id1,qty;
	int productCount = 0;
	
	printf("Wecome to product system\n");
	int choice;
	do{
		printf("\nMENU:\n"); // function have 3 types, such as display products, buy product and exit system.
		printf("1.Display Products\n");
		printf("2.Buy Products/Service\n");
		printf("3.Exit\n");
		printf("Enter your choice: ");
		scanf("%d",&choice); //the ampersand 
		switch(choice){  //() are called round brackets or parentheses  {} called curly brackets or braces and [] are the square brackets.
			case 1:
				printf("Avaible product and serive\n");
				printf("\n\tID\tName\t\tPrice\tStock\n"); // use sequence \n and \t.
				productCount = 2;
				for(int i = 0; i <= productCount; i++){
					printf("\t%d\t%s\t%.2f\t%d\n", id[i], name[i], price[i], quantity[i]);	
				}
				break;
			case 2:
				printf("Enter product by ID: ");
				scanf("%d",&id1);
				printf("Enter quantity: ");
				scanf("%d",&qty);
				int found = 0;
				for(int i; i <= productCount; i++){
					if(id1 == id[i]){
						found = 1;
                    	if(qty <= quantity[i]){
                    		float cost = qty * price[i];
                       		total += cost; //total = total + cost;
                        	quantity[i] -= qty;
                        	printf("Your bough %d * %s $%2.f  for $%.2f.\n", qty, name[i], price[i], cost);
                    	}else{
                        	printf("Insuficient stock for %s.\n", name[i]);
                    	}
                    	break;
                    } 
				}
                if(!found){
                    printf("Product ID %d not found.\n", id1);
                }
				break; 
			case 3:
				printf("Thank you for using the system.Total sales: $%.2f",total);
				break;
			default:
				printf("Invailid choice.Please try again.\n");
		}	
	}while(choice!=3);
	
	return 0;
}