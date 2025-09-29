#include <stdio.h>

int main()
{
    int nelem,max =0;
    printf("nombre d'element\n");
    scanf("%d",&nelem);

    int arr[nelem]; 
    printf("entrer les element: \n");

    for (int i = 0; i < nelem; i++)
    {
        scanf("%d",&arr[i]);
    }   

    for (int i = 0; i < nelem; i++)
    {
        if (arr[i]>max)
        {
            max = arr[i];
        }
        
    }
    
    printf("%d",max);

    return 0;
}
