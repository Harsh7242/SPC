#include <stdio.h>
int globalVar = 50; // extern variable
void counterDemo()
{
auto int localCount = 0;
static int staticCount = 0;
localCount++;
staticCount++;
printf("auto = %d, static = %d\n", localCount, staticCount);
}
int main()
{
register int regVar = 10;
extern int globalVar;
printf("Register variable = %d, Extern variable = %d\n", regVar, globalVar);
counterDemo();
counterDemo();
counterDemo();
return 0;
}
