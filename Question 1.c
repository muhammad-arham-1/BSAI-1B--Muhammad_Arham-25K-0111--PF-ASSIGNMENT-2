#include <stdio.h>
int addBook(int isbns[], char titles[][50], float prices[],int quantities[]);
int processSale(int isbns[],int quantities[], float prices[]);
void stockReport(int isbns[], char titles[][50], float prices[],int quantities[]);

int main(){
	int isbns[100] = {0};
	char titles[100][50];
	float prices[100] = {0};
	int quantities[100] = {0};
	int choice, bookAdded = 0, sale;
	printf("1.Add New Book\n2.Process a Sale\n3.Generate Low-Stock Report.\n4.Exit\nYour Choice: ");
	scanf("%d", &choice);
	while (choice <= 4){
		
		switch(choice){
			case 1:
				bookAdded = addBook(isbns, titles, prices,quantities);
				if (bookAdded == 1){
					printf("Book Added Successfully...\n");
				}
				else{
					printf("Book already in library...\n");
				}
				break;
			case 2:
				sale = processSale(isbns, quantities, prices);
				if (sale == 0){
					printf("Book not found...\n");
				}
				break;
			case 3:
				stockReport(isbns, titles, prices, quantities);
				break;
			case 4:
				printf("Exiting...\n");
				break;
			default:
				printf("Invalid choice...\n");				
		}
		printf("1.Add New Book\n2.Process a Sale\n3.Generate Low-Stock Report.\n4.Exit\nYour Choice: ");
		scanf("%d", &choice);
	}
	return 0;
}

int addBook(int isbns[], char titles[][50], float prices[],int quantities[]){
	int newIsbn, i = 0;
	char title[50];
	float price;
	printf("Enter ISBN for new book: ");
	scanf("%d", &newIsbn);
	for (i=0;i<100;i++){
		if (isbns[i] == newIsbn) return 0;
	}
	
	for (i = 0;i<100;i++){
		if (isbns[i] == 0){
			isbns[i] = newIsbn;
			printf("Enter Title for new book: ");
			scanf(" %[^\n]", titles[i]);
			printf("Enter Price for new book: ");
			scanf("%f", &prices[i]);
			printf("Enter Quantity of new book: ");
			scanf("%d", &quantities[i]);
			return 1;
		}
	}
	return 0;
}


int processSale(int isbns[],int quantities[], float prices[]){
	int isbn, quantity, i;
	printf("Enter ISBN: ");
	scanf("%d", &isbn);
	printf("Enter Quantity: ");
	scanf("%d", &quantity);
	
	for (i=0;i<100;i++){
		if (isbns[i] == isbn){
			if (quantity<= quantities[i]){
				quantities[i] -= quantity;
				printf("Total sales = %.2f\n", prices[i]*(float)quantity);
			}
			else {
				float sold = quantities[i];
				printf("Not enough books available, only %d books available...\n", quantities[i]);
				quantities[i] = 0;
				printf("Total sales = %.2f\n", prices[i]*sold);
				
			}
			return 1;
			
		}
	}
	return 0;
}

void stockReport(int isbns[], char titles[][50], float prices[],int quantities[]){
	int i;
	printf("===================Low-Stock Report===================\n");
	for (i=0;i<100;i++){
		if (isbns[i] != 0 && quantities[i] <5){
			printf("---------------------------------------------------------------\n");
			printf("Book %d\n",i+1);
			printf("ISBN ---> %d\n", isbns[i]);
			printf("Title ---> %s\n", titles[i]);
			printf("Price ---> %f\n", prices[i]);
			printf("Quantity ---> %d\n", quantities[i]);
			
		}
	}
}


 
