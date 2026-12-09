#include <stdio.h>
int main()
{
int marks[5] = {85, 92, 74, 88, 95};
int i, total = 0, max = marks[0], min = marks[0];
float avg;
for (i = 0; i < 5; i++)
{
total += marks[i];
if (marks[i] > max) max = marks[i];
if (marks[i] < min) min = marks[i];
}
avg = total / 5.0;
printf("Total Marks = %d\n", total);
printf("Average Marks = %.2f\n", avg);
printf("Highest Marks = %d\n", max);
printf("Lowest Marks = %d\n", min);
return 0;
}
