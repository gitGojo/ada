#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void swap(long int *a,long int *b)
{
    long int temp = *a;
    *a = *b;
    *b = temp;
}

void selectionsort(long int arr[],long int n)
{
    int i,j,min;
    for(int i=0;i<n-1;i++)
    {
        min=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[i])
            {
                min = j;
            }
        }
        swap(&arr[i],&arr[min]);
    }
}

int main()
{
    long int n=10000;
    for(int k=1;k<=10;k++)
    {
        long int *arr = (long int *)malloc(n*sizeof(long int));
        for(int i=0;i<=n;i++)
        {
            arr[i]=rand()%n;
        }
        clock_t start,end;
        start = clock();
        selectionsort(arr,n);
        end = clock();
        double time=(((double)(end-start))/CLOCKS_PER_SEC)*1000;
        printf("%ld %.2f\n",n,time);
        free(arr);
        n+=10000;
    }
    return 0;
}