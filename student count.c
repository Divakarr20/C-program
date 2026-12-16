
#include <stdio.h>

int main()
{
    int n, i, target, count = 0;

    printf("Enter Student count: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter Roll numbers:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter roll number to search: ");
    scanf("%d", &target);

    for(i = 0; i < n; i++)
    {
        if(a[i] == target)
        {
            count++;
        }
    }

    if(count > 0)
    {
        printf("Roll number already exists\n");
        printf("Student count: %d\n", count);
    }
    else
    {
        printf("Roll number does not exist\n");
        printf("Student count: 0\n");
    }

    return 0;
}

