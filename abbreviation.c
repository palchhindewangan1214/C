#include<stdio.h>
int main() {
    char fname[20],mname[20],lname[20];
    printf("Enter first name: ");
    scanf("%s", fname);
    printf("Enter middle name: ");
    scanf("%s", mname);
    printf("Enter last name: ");
    scanf("%s", lname);
    printf("Full name: %s %s %s\n", fname, mname, lname);
    return 0;
}