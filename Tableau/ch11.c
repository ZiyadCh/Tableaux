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
    int present =0, recherch,remplace;

  for (int i = 0; i < nelem; i++)
    {
        printf("%d\n",arr[i]);
    }     

    printf("Chercher un element pour remplacer:\n");
    scanf("%d",&recherch);

    printf("Remplacer par:\n");
    scanf("%d",&remplace);

    for (int i = 0; i < nelem; i++)
    {
        if (arr[i] == recherch)
        {
            arr[i] = remplace;        
        }
    }   
 
    for (int i = 0; i < nelem; i++)
    {
        printf("%d",arr[i]);
    }      

    return 0;
}
