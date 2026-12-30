#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p,n,i;

    printf("Enter initial size: ");
    scanf("%d",&n);

    p=(int*)malloc(n*sizeof(int));

    printf("Enter elements: ");
    for(i=0;i<n;i++)
        scanf("%d",&p[i]);

    printf("Enter new size: ");
    scanf("%d",&n);

    int *temp=(int*)realloc(p,n*sizeof(int));

    if(temp==NULL)
    {
        free(p);
        printf("Memory not allocated");
        return 0;
    }

    p=temp;

    printf("Enter additional elements if required:\n");

    for(i=0;i<n;i++)
        printf("%d ",p[i]);

    free(p);

    return 0;
}