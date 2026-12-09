#include <stdio.h>
#include <string.h>
int main()
{
char str1[50] = "Chitkara", str2[50] = "University", copy[50];
int choice;
printf("1. strlen 2. strcpy 3. strcat 4. strcmp\n");
printf("Enter choice: ");
scanf("%d", &choice);
switch (choice)
{
case 1:
printf("Length of '%s' = %lu\n", str1, strlen(str1));
break;
case 2:
strcpy(copy, str1);
printf("Copied string = %s\n", copy);
break;
case 3:
strcat(str1, str2);
printf("Concatenated string = %s\n", str1);
break;
case 4:
printf("Comparison result = %d\n", strcmp(str1, str2));
break;
default:
printf("Invalid choice\n");
}
return 0;
}
