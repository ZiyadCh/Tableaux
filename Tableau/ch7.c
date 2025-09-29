#include <stdio.h>

int main()
{

    int arr[5], min=arr[0],max, croi[5];
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
    //===========================
    for (int i = 0; i < 5; i++)
    {
         for (int i = 0; i < 5; i++)
        {
            if (arr[i]<min){
                min = arr[i];
            }
        }
        if (arr[i]>min)
        {
           min = arr[i]; 
        }
        croi[i] = min;
        
    }
    
      
    //=====================
    for (int i = 0; i < 5; i++)
    {
        printf("%d",croi[i]);
    }

    return 0;
}
