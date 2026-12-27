#include <stdio.h>
int main()
{
    float s1,s2,s3,s4,s5;
    float total,avg;

    printf("Enter C marks: ");
    scanf("%f", &s1);
    printf("Enter DBMS Marks: ");
    scanf("%f", &s2);
    printf("Enter FOC Marks: ");
    scanf("%f", &s3);
    printf("Enter SE Marks: ");
    scanf("%f", &s4);
    printf("Enter IKS Marks: ");
    scanf("%f", &s5);

    total = s1 + s2 + s3 + s4 + s5;
    avg = total / 5;

    printf("Total Marks: %.2f\n", total);
    printf("Average Marks: %.2f\n", avg);

    return 0;
}
