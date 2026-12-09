#include <stdio.h>
int main()
{
int i, first = 0, second = 1, next;
printf("(a) First 10 Fibonacci numbers: ");
for (i = 1; i <= 10; i++)
{
printf("%d ", first);
next = first + second;
first = second;
second = next;
}
int n = 10, sum = 0;
for (i = 2; i <= n; i += 2)
{
sum += i;
}
printf("\n(b) Sum of even numbers till %d = %d\n", n, sum);
printf("(c) Loop with continue, break & goto: ");
for (i = 1; i <= 10; i++)
{
if (i == 3) continue;
if (i == 6) goto skip_label;
printf("%d ", i);
}
skip_label:
printf("(Jumped out at i = 6)\n");
return 0;
}
