#include<stdio.h>
int main() {
    int basicSalary, hra, da, grossSalary;
    printf("Enter the basic salary: ");
    scanf("%d", &basicSalary);
    hra = 0.4 * basicSalary; // HRA is 40% of basic salary
    da = 0.7 * basicSalary; // DA is 70% of basic salary
    grossSalary = basicSalary + hra + da;
    printf("Gross Salary: %d\n", grossSalary);
    return 0;
}