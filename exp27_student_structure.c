#include <stdio.h>
struct Student {
int rollNo;
char name[30];
float cgpa;
};
int main()
{
struct Student s[2] = {
{2610990298, "Harkirat Singh", 9.2},
{2610990848, "Daman Preet", 8.9}
};
int i;
printf("Student Records:\n");
for (i = 0; i < 2; i++)
{
printf("Roll No: %d | Name: %s | CGPA: %.2f\n", s[i].rollNo, s[i].name,
s[i].cgpa);
}
return 0;
}
