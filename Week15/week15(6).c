#include <stdio.h>

int main()
{
    FILE *fp;
    int n,i,size;

    fp=fopen("sample.txt","r");

    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }

    printf("Enter number of characters: ");
    scanf("%d",&n);

    fseek(fp,0,SEEK_END);
    size=ftell(fp);

    if(n<0)
    {
        printf("Invalid number");
        fclose(fp);
        return 0;
    }

    if(n>size)
        n=size;

    fseek(fp,-n,SEEK_END);

    printf("Last %d characters:\n",n);

    for(i=0;i<n;i++)
        putchar(fgetc(fp));

    fclose(fp);

    return 0;
}