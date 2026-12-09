#include <stdio.h>
int isPrime(int num)
{
int i;
if (num <= 1) return 0;
for (i = 2; i <= num / 2; i++)
{
if (num % i == 0)
return 0;
}
return 1;
}
int main()
{
int low, high, i;
printf("Enter two intervals (lower and upper): ");
scanf("%d %d", &low, &high);
printf("Prime numbers between %d and %d: ", low, high);
for (i = low; i <= high; i++)
{
if (isPrime(i))
printf("%d ", i);
}
return 0;
}
