#include <stdio.h>

int main()
{

    int arr[5],tab[5];
    
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
 
    for (int i = 0; i < 5; i++)
    {
        tab [i] = arr[i];
    }


    for (int i = 0; i < 5; i++)
    {
    printf("%d",tab[i]);
    }



    return 0;
}
