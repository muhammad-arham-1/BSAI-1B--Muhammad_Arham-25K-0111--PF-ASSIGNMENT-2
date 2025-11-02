#include <stdio.h>
void customerInfo(char names[], int *cnics);
void displayInventory(int productCode[], int quantities[], int prices[]);
void update(int quantities[],int purchases[], int i);
int addItem(int productCode[], int purchases[],int quantities[]);
int displayBill(char names[], int *cnics, int productCode[], int quantities[], int prices[], int purchases[]);
void showInvoice(char names[], int *cnics, int productCode[], int quantities[], int prices[], int purchases[]);

int main(){
	int choice;
	char names[50];
	int cnics;
	int productCode[4] = {001, 002, 003, 004};
	int quantities[4] = {50, 10, 20, 8};
	int prices[4] = {100, 200, 300, 150};
	int purchases[4] = {0};
	int item;
	customerInfo(names,&cnics);
	printf("1.Display Inventory\n2.Add item to cart\n3.Order Complete\nYour Choice: ");
	scanf("%d", &choice);
	while (choice <= 2){
		switch(choice){
			case 1:
				displayInventory(productCode, quantities, prices);
				break;
			case 2:
				item = addItem(productCode, purchases, quantities);
				if (item == 1) printf("Item added Successfully\n");
				else printf("Invalid item\n");
				break;
			default:
				printf("Invalid Input\n");
		}
		
		printf("1.Display Inventory\n2.Add item to cart\n3.Order Complete\nYour Choice: ");
		scanf("%d", &choice);
	}
	printf("Order Completed...\n");
	printf("\n1.Show invoice\n2.Exit\nYour choice: ");
	scanf("%d", &choice);
	while (choice <2){
		switch(choice){
			case 1:
				showInvoice(names, &cnics, productCode, quantities, prices, purchases);
				break;
			default:
				printf("Invalid choice.\n");
		}
		printf("\n1.Show invoice\n2.Exit\nYour choice: ");
		scanf("%d", &choice);
		
	}
	printf("Exiting...\n");
	return 0;
}


void customerInfo(char names[], int *cnics){
	printf("Enter Your Name: ");
	scanf(" %[^\n]", names);
	printf("Enter Your CNIC: ");
	scanf("%d", cnics);
}

void displayInventory(int productCode[], int quantities[], int prices[]){
	int i;
	printf("Product code %10sQuantity in stock%10sPrice per product\n", " ", " ");
	for (i =0; i<4; i++){
		printf("%d%24d%28d\n",productCode[i],quantities[i],prices[i]);
	}
	
}

void update(int quantities[],int purchases[], int i){
	int purchased;
	if (purchases[i] <= quantities[i]){
		quantities[i] -= purchases[i];
	}
	else{
		purchased = quantities[i];
		printf("Not enough quantity, only %d left.\n", purchased);
		purchases[i] = purchased;
		quantities[i] = 0;
	}
	
}

int addItem(int productCode[], int purchases[], int quantities[]){
	int userItem,i, quantity;
	printf("Enter your item code: ");
	scanf("%d", &userItem);
	for (i=0;i<4;i++){
		if (productCode[i] == userItem){
			quantity = purchases[i];
			printf("Enter Quantity: ");
			scanf("%d", &purchases[i]);
			update(quantities, purchases, i);
			purchases[i] += quantity;
			return 1;
		}
	}

	return 0;
}

int displayBill(char names[], int *cnics, int productCode[], int quantities[], int prices[], int purchases[]){
	int i, total = 0;
	int sales[4] = {0};
	int choice;
	for (i=0;i<4;i++){
		if (purchases[i] > 0){
			printf("%d", productCode[i]);
			sales[i] = purchases[i]*prices[i];
			printf("%16d\n",sales[i]);
			total += sales[i];
		}
	}
	printf("%10s========\n", " ");
	printf("Total %12d\n",total);
	printf("%10s========\n", " ");
	
	printf("Do you have voucher\n1 for Yes\n2 for No\nYour Choice: ");
	scanf("%d", &choice);
	int discountprice = total;
	if (choice == 1){
		discountprice *= 0.75;	
		printf("Total after applying promocode %6d\n",discountprice);
		return discountprice;
	} else{
		return 0;
	}
	
	
}


void showInvoice(char names[], int *cnics, int productCode[], int quantities[], int prices[], int purchases[]){
	int i, total = 0;
	int sales[4] = {0};
	int discountprice;
	
	discountprice = displayBill(names, &cnics, productCode, quantities, prices, purchases);
	printf("\n=================FINAL INVOICE=================\n");
	
	printf("Customer Name: %s %10sCustomer CNIC= %d\n", names, " ", *cnics);
	printf("Product Code      Quantity      Price        Total\n");
	for (i=0;i<4;i++){
		if (purchases[i] > 0){
			printf("%d", productCode[i]);
			printf("%20d", purchases[i]);
			printf("%14d", prices[i]);
			sales[i] = purchases[i]*prices[i];
			printf("%14d\n",sales[i]);
			total += sales[i];
		}
	}
	
	printf("%43s========\n", " ");
	printf("Total %43d\n",total);
	printf("%43s========\n", " ");
	if (discountprice!=0) printf("Discounted price %32d", discountprice);
	
}
