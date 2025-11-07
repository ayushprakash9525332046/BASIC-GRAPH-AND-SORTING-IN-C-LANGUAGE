#include<stdio.h>

int printarray(int *arr,int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");

}
void bubblesort(int *arr,int n){
    int temp;
    int issorted=0;
     for (int  i = 0; i < n-1; i++)  //for no of  pass
    {
        printf("no of pass for sorted in array %d\n",i+1);
        issorted=1;
    for (int j=0;j<n-1-i;j++){  //for no of comparison in pass    
        if(arr[j]>arr[j+1]){
            temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
            issorted=0;
        }

    }
    if(issorted){
        return;
    }
    }
    
}

int main(){
    int arr[]={ 34,56,67,33,35,39 };
    // int arr[]={1,2,3,4,5,6};
    int n=6;
    printarray(arr,n);
    bubblesort(arr,n);
    printarray(arr,n);
}