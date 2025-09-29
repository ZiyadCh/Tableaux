#include <stdio.h>

int main()
{
    
     int nelem;
    printf("nombre d'element\n");
    scanf("%d",&nelem);
    
    int arr[nelem]; 
    printf("entrer les element: \n");

    for (int i = 0; i < nelem; i++)
    {
        scanf("%d",&arr[i]);
    }   
    int present =0, recherch;

    printf("Chercher un element");
    scanf("%d",&recherch);

    for (int i = 0; i < nelem; i++)
    {
        if (arr[i] == recherch)
        {
            present =1;
        }
    }   
    if (present ==1)
    {
        printf("l'element est present");
    }else{

        printf("l'element n'est pas present!!");
    }
    

    return 0;
}
