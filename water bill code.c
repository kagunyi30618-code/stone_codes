/*
Name:Joseph kahiga
Reg no.CT100/G/30618/26
Description:program to display water bill in ksh.
Date:10/10/26
*/

#include <stdio.h>

int main () {
float units;
float bill=0.0;

// prompt the user to enter the number of water units consumed
printf("Enter water units consumed:");
scanf("%f",&units);

//apply if else  if else statement to calculate water bill
if(units<=30) {
bill=(units * 30);
}

else if (units <=60) {
bill = (30 * 20)+((units - 30) * 25);
}

else 
{
bill=(30*20)+(30*25)+((units-60)*30);
}

//Display water bills in KES to two decimal places
printf("Total water bill:%.2f KES\n",bill);

return 0;

}

