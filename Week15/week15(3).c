#include <stdio.h>

int main()
{
    FILE *fp1,*fp2;
    char ch;

    fp1=fopen("source.txt","r");
    fp2=fopen("destination.txt","w");

    if(fp1==NULL || fp2==NULL)
    {
        printf("File opening error");
        return 0;
    }

    while((ch=fgetc(fp1))!=EOF)
    {
        fputc(ch,fp2);
    }

    printf("File copied successfully");

    fclose(fp1);
    fclose(fp2);

    return 0;
}