#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void bubbleSort(int arr[], int n){
    int running;
    do{
        running=0;
        int temp;
        for(int i=0;i<n-1;i++){
            if(arr[i]>arr[i+1]){
                temp=arr[i];
                arr[i]=arr[i+1];
                arr[i+1]=temp;
                running=1;
            }
        }
    }while(running);
}

void selectSort(int arr[], int n){
    for(int i = 0; i < n - 1; i++){
        int minIndex = i;

        for(int j = i + 1; j < n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }

        if(minIndex != i){
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

void insertSort(int arr[], int n){
    for(int i=1;i<n;i++){
        int key=arr[i];
        int j=i-1;

        while(j>=0 && arr[j]>key){
            arr[j+1]= arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}

void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

void quickSort(int arr[], int low,int high){
    if(low<high){
        int middle=(low+high)/2;

        if(arr[middle]<arr[low]) swap(&arr[low], &arr[middle]);
        if(arr[high]<arr[low]) swap(&arr[low], &arr[high]);
        if(arr[high]<arr[middle]) swap(&arr[middle], &arr[high]);

        int pivot=arr[middle];
        swap(&arr[middle], &arr[high-1]);

        int i=low;
        int j=high-1;

        while(1){
            while(arr[++i]<pivot);
            while(pivot<arr[--j]);

            if(i<j)
                swap(&arr[i], &arr[j]);
            else
                break;
        }

        swap(&arr[i], &arr[high-1]);

        quickSort(arr,low,i-1);
        quickSort(arr, i+1, high);
    }
}


void arrayCreation(int a[],int b[],int c[], int n){
    for(int i=0;i<n;i++){
        a[i]=rand() % 101;
    }
    for(int i=0;i<n;i++){
        b[i]=a[i];
    }
    for(int i =0;i<n;i++){
        c[i]=a[i];
    }
}

void displayArray(int arr[], int n){
    printf("[ ");
    for(int i =0; i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("]");
    printf("\n");
}

int main(){
    srand(time(NULL));

    
    int a[]={10,2,3,34,5,15,23};
    displayArray(a,7);

    return 0;
}
