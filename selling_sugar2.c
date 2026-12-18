#include<stdio.h>
#define PRICE 4500
int main(void)
{
  int kilograms, cash, cost, change;
  printf("ENTER NUMBER OF KILOGRAMS: ");
  scanf("%d",&kilograms);
  printf("ENTER CASH PAID: ");
  scanf("%d",&cash);
  cost = kilograms * PRICE;
  change = cash - cost;
  printf("/nCHANGE: %d",change);
  return 0;
}

