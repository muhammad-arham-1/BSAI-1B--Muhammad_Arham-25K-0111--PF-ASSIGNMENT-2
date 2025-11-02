#include <stdio.h>

void encodeMessage(char message[]);
void decodeMessage(char message[]);

int main(){
	char message[100];
	int choice = 0;
	while (choice!=3){
		printf("1.Encode Message\n2.Decode Message\n3.Exit\nYour Choice: ");
		scanf("%d", &choice);
		if (choice == 1){
			encodeMessage(message);
		}
		else if (choice == 2){
			decodeMessage(message);
		}
	}
	printf("Exiting...\n");
		
	return 0;
}

void encodeMessage(char message[]){
	int i =0,j;
	char messageReverse[100];
	printf("Enter String:");
	scanf(" %[^\n]", message);
	while (message[i] != '\0'){
		i++;
	}
	for (j=0;j<=i;j++){
		messageReverse[j] = message[i-j-1];
	}
	
	for (j = 0; j < i; j++) {
        messageReverse[j] = messageReverse[j] ^ (1 << 1);
		messageReverse[j] = messageReverse[j] ^ (1 << 4);
    }
    
	for (j=0;j<i;j++){
    	message[j] = messageReverse[j];
	}
	printf("Encoded Message : %s\n", message);
}

void decodeMessage(char message[]){
	int i,j;
	char messageReverse[100];
	while (message[i] != '\0'){
		i++;
	}
	
	for (j=0;j<i;j++){
    	messageReverse[j] = message[j];
	}
	
	for (j = 0; j < i; j++) {
        messageReverse[j] = messageReverse[j] ^ (1 << 1);
		messageReverse[j] = messageReverse[j] ^ (1 << 4);
    }
	
	for (j=0;j<=i;j++){
		message[j] = messageReverse[i-j-1];
	}
	printf("Decoded Message : %s\n", message);
	
}


