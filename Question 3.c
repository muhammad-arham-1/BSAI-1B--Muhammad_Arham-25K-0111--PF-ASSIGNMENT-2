#include <stdio.h>

void updateSector(int grid[][10]);
void QuerySector(int grid[][10]);
void diagnostic(int grid[][10]);

int main(){
	int grid[10][10] = {0};
	int choice;
	printf("1.Update Sector Status\n2.Query Sector Status\n3.Run System Diagnostic\n4.EXIT\nYour Choice:");
	scanf("%d", &choice);
	while (choice!=4){
		switch(choice){
			case 1:
				updateSector(grid);
				break;
			case 2:
				QuerySector(grid);
				break;
			case 3:
				diagnostic(grid);
			default:
				printf("Invalid Choice\n");
				
		}
		printf("1.Update Sector Status\n2.Query Sector Status\n3.Run System Diagnostic\n4.EXIT\nYour Choice:");
		scanf("%d", &choice);
		
	}
	printf("Exiting...\n");
	return 0;
}

void updateSector(int grid[][10]){
	int row, col;
	printf("Row: ");
	scanf("%d", &row);
	printf("Column: ");
	scanf("%d", &col);
	printf("Current flag ---> %d\n", grid[row][col]);
	printf("Updated flag: ");
	scanf("%d", &grid[row][col]);
}


void QuerySector(int grid[][10]){
	int row, col;
	printf("Row: ");
	scanf("%d", &row);
	printf("Column: ");
	scanf("%d", &col);
	printf("Sector (%d,%d):\n", row, col);
	printf("Power: %s\n", grid[row][col] &1? "ON":"OFF");
	printf("Load: %s\n", grid[row][col]&2? "OVERLOAD": "NORMAL");
	printf("Maintenance Required: %s\n", (grid[row][col] & 1) && (grid[row][col] & 2)? "Yes":"No");
}

void diagnostic(int grid[][10]){
	int i,j;
	int maintenance = 0, overload = 0;
	for (i=0;i<10;i++){
		for (j = 0; j<10; j++){
			if ((grid[i][j] & 1) && (grid[i][j] & 2)){
				printf("Maintenance Required\n"); 
				maintenance++;
			} 
			else if (grid[i][j] & 2){
				overload++;
			}
				
		}
	
	}
	printf("Total Maintenance sectors: %d\n", maintenance);
	printf("Total Overload Sectors: %d\n", overload);
}

