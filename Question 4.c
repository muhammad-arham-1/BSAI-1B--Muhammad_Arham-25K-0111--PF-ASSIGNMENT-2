#include <stdio.h>

void push(int stack[], int *top, int *maxSize);
void pop(int stack[], int *top);
void peek(int stack[], int *top);
void display(int stack[], int *top);

int main(){
	int maxSize = 5;
	int stack[maxSize];
	int top = -1;
	int choice;
	printf("1.PUSH\n2.POP\n3.PEEK\n4.DISPLAY\n5.EXIT\nWhat would you like to do: ");
	scanf("%d", &choice);
	while (choice !=5){
		if (choice == 1){
			push(stack,&top,maxSize);
		}
		else if (choice == 2){
			pop(stack,&top);
		}
		else if(choice == 3){
			peek(stack,&top);
		}
		else if (choice ==4){
			display(stack,&top);
		}
		printf("---------------------------------------------\n");
		printf("1.PUSH\n2.POP\n3.PEEK\n4.DISPLAY\n5.EXIT\nWhat would you like to do: ");
		scanf("%d", &choice);
	}
	printf("Exiting...\n");
	return 0;
}

void push(int stack[], int *top, int *maxSize){
	int item;
	if (*top == 4){
		printf("Stack is full...\n");
	} 
	else{
		printf("Enter value to push: ");
		scanf("%d", &item);
		*top+=1;
		stack[*top] = item;
		printf("Data stored...\n");
	}
}

void pop(int stack[], int *top){
	if (*top == -1){
		printf("Stack is Empty...\n");
	}
	else {
		printf("%d removed from the stack.\n", stack[*top]);
		stack[*top] = 0;
		*top-=1;
	}
}

void peek(int stack[], int *top){
	if (*top == -1){
		printf("Stack is Empty...\n");
	}
	else {
		printf("Top of stack value = %d.\n", stack[*top]);
	}
}

void display(int stack[], int *top){
	int i;
	for (i=0;i<=*top;i++){
		printf("%d %5d\n", i, stack[i]);
	}
	printf("TOP = %d\n", *top);
}

