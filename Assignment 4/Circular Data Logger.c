#include <stdio.h>
#define BUFFER_SIZE 5
int main()
{
    int buffer[BUFFER_SIZE];
    int count = 0, next = 0;
    int choice, value, i, index;
    while(1)
    {
        printf("\n1. Insert a new sample");
        printf("\n2. Print all stored samples");
        printf("\n3. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
       if(choice == 1)
        {
            printf("Enter sensor value: ");
            scanf("%d", &value);
            buffer[next] = value;
            next = (next + 1) % BUFFER_SIZE;
            if(count < BUFFER_SIZE)
            {
                count++;
            }
      printf("Sample inserted successfully.");
        }
    else if(choice == 2)
        {
            if(count == 0)
            {
    printf("No samples stored.");
            }
            else
            {
        printf("Samples in chronological order: ");
    index = (next - count + BUFFER_SIZE)
            % BUFFER_SIZE;
                      for(i = 0; i < count; i++)
{
     printf("%d ", buffer[index]);
                  index = (index + 1) % BUFFER_SIZE;
                }
            }
        }
        else if(choice == 3)
        {
        break;
        }
        else
        {
printf("Invalid choice!");
        }
    }
   return 0;
}
