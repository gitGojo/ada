#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void merge(long int arr[],long int left,long int mid,long int right)
{
    int i=left;
    int j=mid+1;
    int k=left;
    long int temp[100000];
    while(i<=mid && j<=right)
    {
        if(arr[i]<arr[j])
    {
        temp[k++]=arr[i++];
    }
    else
    {
        temp[k++]=arr[j++];
    }
    }
    while(i<=mid)
    {
        temp[k++]=arr[i++];
    }
    while(j<=right)
    {
        temp[k++]=arr[j++];
    }
    for(int i=left;i<=right;i++)
    {
        arr[i]=temp[i];
    }
    
    
}

void mergesort(long int arr[],int left,int right)
{
    if(left<right)
    {
        int mid=(left+right)/2;
        mergesort(arr,left,mid);
        mergesort(arr,mid+1,right);

        merge(arr,left,mid,right);
    }
}

int main()
{
    long int k;
    for(k=10000;k<=100000;k+=10000)
    {
        long int *arr = (long int *)malloc(k*sizeof(long int));

        for(int i=0;i<=k-1;i++)
        {
        arr[i]=rand()%k;
        }
        clock_t start,end;
        start=clock();
        mergesort(arr,0,k-1);
        end=clock();
        double time=(((double)(end-start))/CLOCKS_PER_SEC)*1000;
        printf("%li %.2f\n",k,time);
        free(arr);
    }
    
}