#include <stdio.h>
void print_array(int arr[],int length)
{
    for(int i=0;i<length;i++)
    printf("%d ",arr[i]);
    printf("\n");
}
void bubble_sort(int *arr,int length)
{
    int temp;
    for(int i=0;i<length;i++)
    {
        for(int j=0;j<length-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
int main()
{
    int arr[]={3,5,1,10,9,7,8,0,4,2,6,9};
    int length=sizeof(arr)/sizeof(arr[0]);
    print_array(arr,length);
    bubble_sort(arr,length);
    print_array(arr,length);
}
