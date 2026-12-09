#include <stdio.h>
int main()
{
int arr[] = {4, 2, 7, 4, 8, 2, 9};
int n = 7, i, j;
printf("Duplicate elements in the array: ");
for (i = 0; i < n; i++)
{
for (j = i + 1; j < n; j++)
{
if (arr[i] == arr[j])
{
printf("%d ", arr[i]);
break;
}
}
}
return 0;
}
