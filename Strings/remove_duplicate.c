#include <stdio.h>
int str_length(char *input)
{
    char *temp=input;
    int count=0;
    while(*temp!='\0')
    {
        count++;
        temp++;
    }
    return count;
}
void remove_duplicates(char *str)
{
    int length=str_length(str);
    length++;
    for(int i=0;i<length;i++)
    {
        for(int j=i+1;j<length;j++)
        {
            printf("i-%d j-%d\n",i,j);
            if(str[i]==str[j])
            {
                printf("i-%d and j-%d are equal\n",i,j);
                for(int k=j;k<length-1;k++)
                {
                    printf("k-%d\n",k);
                    str[k]=str[k+1];
                }
                length=length-1;
                j--;
            }
            printf("Hi\n");
        }
    }
};
int  main()
{
    char str[]="afsaaaaaaaaaaaaalpa";
    printf("%s\n",str);
    remove_duplicates(str);
    printf("%s\n",str);
}