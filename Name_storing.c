#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toUpperCase(char str[]){
	for (int i=0; str[i] != '\0'; i++){
		str[i]=toupper(str[i]);
	}
}

int main(){
	int n, i, j;
	char temp[50], search[50];
	int found=0, totalChars=0;
	
	printf("Enter the number of Students: ");
	scanf("%d", &n);
	
	char names[n][50];
	printf("Enter the names of the %d students:\n", n);
	for (i=0; i<n; i++){
		scanf("%s", names[i]);
	}
	
	for (i=0; i<n-1; i++){
		for (j=i+1; j<n; j++){
			if (strcmp(names[i], names[j])>0){
				strcpy(temp, names[i]);
				strcpy(names[i], names[j]);
				strcpy(names[j], temp);
			}
		}
	}
	printf("\nEnter the name to search: ");
	scanf("%s", search);
	for (i=0; i<n; i++){
		if (strcmp(names[i], search)==0){
			printf("Name %s found at postion %d (AFTER SORTING).\n", search, i+1);
			found=1;
			break;
		}
	}
	if (!found){
		printf("Name %s not found in list\n", search);
	}
	for (i=0; i<n; i++){
		totalChars+=strlen(names[i]);
	}
	for (i=0; i<n; i++){
		toUpperCase(names[i]);
	}
	printf("\nThe names in Alphabetical Order (UPPERCASE): \n");
	for (i=0; i<n; i++){
		printf("%s\n", names[i]);
	}
	printf("\nTotal number of characters in all names: %d", totalChars);
	return 0;
}
