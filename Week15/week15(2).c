#include <stdio.h>

int main()
{
    FILE *fp;
    int a[5]={10,20,30,40,50};
    int b[5],i;

    fp=fopen("data.bin","wb");

    fwrite(a,sizeof(int),5,fp);
    fclose(fp);

    fp=fopen("data.bin","rb");

    fread(b,sizeof(int),5,fp);

    printf("Binary file data:\n");

    for(i=0;i<5;i++)
        printf("%d ",b[i]);

    fclose(fp);

    return 0;
}