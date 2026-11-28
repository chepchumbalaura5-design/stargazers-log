#include <stdio.h>
int main()
{
    int a[100], n, i, value, pos;
    printf("Input the size of array: ");
    scanf("%d", &n);
    printf("Input %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &a[i]);
    }
    printf("The current list of the array is: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\nInput the value to be inserted: ");
    scanf("%d", &value);
    printf("Input the position: ");
    scanf("%d", &pos);
    if(pos < 1 || pos > n + 1 || n >= 100)
    {
        printf("Invalid position or array is full.");
    }
    else
    {
        for(i = n; i >= pos; i--)
        {
            a[i] = a[i - 1];
        }
        a[pos - 1] = value;
        n++;
        printf("After insertion the new list is: ");
        for(i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }
return 0;
}
