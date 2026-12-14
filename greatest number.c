#include <stdio.h>

int main()
{
    int arr[] = {10, 0, 30, 40, 50};
    int n = 5, i, max;

    max = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("Greatest number = %d", max);

    return 0;
}