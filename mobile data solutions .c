# include <stdio.h>

int main() {
int choice;

//1.Display the data bundle menu
printf("Select the data bundle:\n");
printf("1.100mb @ 50 KES\n");
printf("2.500mb @ 200 KES\n");
printf("3.1GB @ 350 KES\n");
printf("4.2GB @ 600 KES\n");

//2.prompt the user to enter their choice (1-4)
printf("Enter your choice (1-4): ");
scanf("%d" ,&choice);

//3&4.utilize switch statement to display selection 
switch (choice) {
case 1:
printf("You selected 100mb. Cost = 50 KES\n");
break;
case 2:
printf("You selected 500mb. Cost = 200 KES\n");
break;
case 3:
printf("You selected 1GB. Cost = 350 KES\n");
break;
case 4:
printf("You selected 2GB. Cost = 600 KES\n");
break;
default:
printf("Invalid choice\n");
break;

}

return 0;
}

