#include <stdio.h>

int main()
{

    int arr[5] = {8, 2, 3, 4, 5}, tab[5];
    int size = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < 5; i++)
    {
        tab[i] = arr[size -i -1];
         printf("%d",tab[i]);
    }

    
    return 0;
}
