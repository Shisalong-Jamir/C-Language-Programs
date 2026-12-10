#include <stdio.h>
#include <string.h>
#define MAX 100
struct Employee {
 int Emp_id;
 char Emp_name[50];
 int Emp_age;
 float Emp_sal;
};
int main() {
 struct Employee emp[MAX]; // Array of structures
 struct Employee *ptr = emp; // Pointer to structure
 int choice, n = 0, i;
 do {
 printf("\n===== Employee Record System =====\n");
 printf("1. Add Employee\n");
 printf("2. Display Employees\n");
 printf("3. Exit\n");
 printf("Enter your choice: ");
 scanf("%d", &choice);
 switch(choice) {

case 1:
 if(n < MAX) {
 printf("\nEnter Employee ID: ");
 scanf("%d", &(ptr+n)->Emp_id);
 printf("Enter Employee Name: ");
 scanf("%s", (ptr+n)->Emp_name);
 printf("Enter Employee Age: ");
 scanf("%d", &(ptr+n)->Emp_age);
 printf("Enter Employee Salary: ");
 scanf("%f", &(ptr+n)->Emp_sal);
 n++;
 } else {
 printf("\nRecord is Full! Cannot add more employees.\n");
 }
 break;
 case 2:
 if(n == 0) {
 printf("\nNo Employee Records Found!\n");
 } else {
 printf("\n%-10s %-20s %-10s %-10s\n", "Emp_ID", "Emp_Name", "Age", "Salary");
 printf("-----------------------------------------------------------\n");
 for(i = 0; i < n; i++) {
 printf("%-10d %-20s %-10d %-10.2f\n",
 (ptr+i)->Emp_id,
 (ptr+i)->Emp_name,
 (ptr+i)->Emp_age,
 (ptr+i)->Emp_sal);
 }
 }
 break;
 case 3:
 printf("\nExiting Program... Goodbye!\n");
 break;
 default:
 printf("\nInvalid choice! Please try again.\n");
 }
 } while(choice != 3);
 return 0;
}
