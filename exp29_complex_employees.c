#include <stdio.h>
struct Complex {
float real;
float imag;
};
struct Employee {
int id;
char name[25];
float salary[3]; // Array within structure (3 months salary)
};
struct Complex addComplex(struct Complex c1, struct Complex c2)
{
struct Complex temp;
temp.real = c1.real + c2.real;
temp.imag = c1.imag + c2.imag;
return temp;
}
int main()
{
struct Complex n1 = {3.5, 2.5}, n2 = {1.5, 4.0}, res;
res = addComplex(n1, n2);
printf("Complex Sum = %.1f + %.1fi\n\n", res.real, res.imag);
struct Employee emp[5] = {
{101, "Aarav", {45000, 46000, 47000}},
{102, "Bhavna", {50000, 50000, 52000}},
{103, "Chirag", {42000, 43000, 44000}},
{104, "Divya", {48000, 49000, 50000}},
{105, "Eshan", {51000, 52000, 53000}}
};
int i;
for (i = 0; i < 5; i++)
{
printf("ID: %d | Name: %s | Month-3 Salary: %.0f\n", emp[i].id,
emp[i].name, emp[i].salary[2]);
}
return 0;
}
