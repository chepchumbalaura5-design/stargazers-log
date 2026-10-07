
#include<stdio.h>
#include <string.h>
#include <windows.h>

int main()
{
    char pin [20];
    char correctpin[] = "2016";
    int choice;
    int attempts=0;
    int maxAttempts=3;

  while (attempts<maxAttempts)
  {
      printf("Enter a 4-digit numerical PIN:");
      scanf("%s", pin);

     int length = strlen(pin);
      if (length<4){
          printf("Pin is too short(must be 4-digit pin)");
          attempts++;
      }

      else if (length>4)
        {
         printf("Pin is too long (must be 4-digit pin)");
         attempts++;
      }
        else {
            printf("PIN is exactly 4 digits");
    }
       if (strcmp(pin, correctpin) == 0)
{    printf("=== Device Menu ===");
                printf("1. Open Door");
                printf("2. Change Username");
                printf("3. Change PIN");
                printf("4. Exit");

      printf("\nChoose an option: ");
                scanf("%d", &choice);

        switch (choice) {
                    case 1:
                        printf("Access granted. Door unlocked");
                        break;

                    case 2:
                        printf("Change Username feature coming soon");
                        break;

                    case 3:
                        printf("Change PIN feature coming soon");
                        break;

                    case 4:
                        printf("Exiting system");
                        break;

                    default:
                        printf("Invalid option! Please try again");
                        break;
                }

            } else {
                printf("Incorrect PIN!");
                attempts++;
            }



        if (attempts >= maxAttempts) {
            printf("System locked! Wait for 5 seconds...");

           for (int i = 5; i >= 1; i--) {
                printf("%d... ", i);
                fflush(stdout);
                Sleep(1000);
            }
            printf("\n");

            printf("You can try again now.\n\n");
            attempts = 0;

            }
    }
   return 0;

}
