#include <stdio.h>
#include <string.h>
int main() {
 char str[100], original[100];
 char *start, *end, temp;
 int length = 0;
 printf("Enter a string: ");
 scanf("%s", str); // accepts string without spaces
 strcpy(original, str); // keep a copy of original string
 char *ptr = str;
 while (*ptr != '\0') {
 length++;
 ptr++;
 }
 start = str;
 end = str + length - 1;
 while (start < end) {
 temp = *start;
 *start = *end;
 *end = temp;
 start++;
 end--;
 }
 printf("\nOriginal String: %s\n", original);
 printf("Length of String: %d\n", length);
 printf("Reversed String: %s\n", str);
 return 0;
}
