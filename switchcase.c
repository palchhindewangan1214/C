#include<stdio.h>
int main(){
    int num;
    printf("Enter a number between 1 and 7: ");
    scanf("%d", &num);
    switch(num)
    {
        case 1:
        if(num==1)
       { 
        printf("Monday");
        break;
    }
        case 2:
        if(num==2)
        {
            printf("Tuesday");
        }
        case 3:
        if(num==3)
       {
        printf("Wednesday");
        break;
       }
       case 4:
       if(num==4)
       {
        printf("Thursday");
        break;
       }
       case 5:
       if(num==5)
       {
        printf("Friday");
        break;
       } 
       case 6:
        {
          printf("Saturday");
          break;
        }
        case 7:
    {   printf("Sunday");
        break; 
    } if(num>7)
    {
        printf("Invalid input , enter number between 1 to 7");
    }
    return 0;
}
}