#include<stdio.h>

void swap(int *a,int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
 void print(int array[],int n)
{
    
    for (int i=0; i<n; ++i)
    {
        printf("%d ",array[i]);
    }
    printf("\n");
}
int partition(int array[], int low, int high)
{   
    if(high == low+1)
    {
        if(array[low] > array[high])
        {
            swap(&array[low], &array[high]);
        }
        return low;
    }
    int tempArr[]={array[low], array[(high+low)/2], array[high]};
    if(tempArr[0]>tempArr[1]) 
    {
        swap(&tempArr[0],&tempArr[1]);
    }
    if(tempArr[0]>tempArr[2]) 
    {
        swap(&tempArr[0],&tempArr[2]);
    }
    if(tempArr[1]>tempArr[2]) 
    {
        swap(&tempArr[1],&tempArr[2]);
    }
    array[low] = tempArr[0];
    array[(low+high)/2] = tempArr[2];
    array[high] = tempArr[1];
    int pivot = array[high];
    int i = (low-1); 
    for (int j=low; j<high; j++)
    {
        if (array[j] <= pivot)
        {
            i++;
            swap(&array[i],&array[j]);
        }
    }
    swap(&array[i+1],&array[high]);
    return i+1;
}
void quicksort(int array[], int Starting_index, int Ending_index)
{
    if (Starting_index < Ending_index)
    {
    
        int partition_index = partition(array, Starting_index, Ending_index);
        
        quicksort(array, Starting_index, partition_index-1);
        quicksort(array, partition_index+1, Ending_index);
    }
}
int main() 
{
    int n;
    printf("Please enter number of elements: ");
    scanf("%d",&n);
    int array[150];
    printf("Please enter the elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&array[i]);
    }
    quicksort(array,0,n-1);
    printf("sorted array: ");
    print(array,n);
}