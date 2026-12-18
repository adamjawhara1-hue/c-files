#include<stdio.h>
int main(void)
{
    float num1,num2,sum,result;
    int option;
    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f",&num1);
    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f",&num2);
    printf("\nOPERATIONS AVAILABLE:");
    printf("\n1- ADD,2-SUBTRACT,3-DIVIDE,4-MULTIPLY\n");
    printf("ENTER YOUR OPTION HERE:");
    switch("%d",&option);
    {
    case 1:
                result = num1 + num2;
                  printf("\nRESULT: %.if",result);
                break;
    case 2:
                    result = num1 - num2;
                      printf("\nRESULT: %.if",result);
                break;
    case 3:
                result = num1 / num2;
                  printf("\nRESULT: %.if",result);
                break;
    case 4:

                result = num1 * num2;
                  printf("\nRESULT: %.if",result);
    default:
                printf("Invalid Input!!! \nEnter option 1-4.");
    }
    printf("\nRESULT: %.if",result);
    return 0;
