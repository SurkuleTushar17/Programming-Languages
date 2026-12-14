#include <stdio.h>
int main()
{
int num, i = 0;
float sum = 0;
float avg;

printf("Enter a number: ");
scanf("%d", &num);
printf("\n");
int number[num];

do
{
printf("Enter a Array Element: ");
scanf("%d", &number[i]);

if(number[i] < 0)
{
break;
}

sum = sum + number[i];
i++;
}
while(i < num);

int asize = sizeof(number)/sizeof(number[0]);
printf("\nSize of Array = %zu\n",asize);
printf("Size of Array is %zu byte\n", sizeof(number));
printf("Size of Array Element is %zu byte\n", sizeof(number[0]));

printf("\nIndexing of Array: ");
for(i = 0; i < asize; i++)
{
printf("%d = ",i);
printf("%d  ", number[i]);
}

avg = sum / asize;
printf("\nSum of Array = %.2f\n", sum);
printf("Avg of Array = %.2f\n", avg);

return 0;

}
