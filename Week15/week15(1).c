#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    fp=fopen("sample.txt","w");

    printf("Enter text: ");
    fgets(str,sizeof(str),stdin);

    fprintf(fp,"%s",str);
    fclose(fp);

    fp=fopen("sample.txt","r");

    printf("File contents:\n");

    while(fgets(str,sizeof(str),fp)!=NULL)
        printf("%s",str);

    fclose(fp);

    return 0;
}