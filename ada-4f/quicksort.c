#include <stdio.h>
void quick_sort(int a[],int low, int high);
int partition(int a[],int low, int high);
void main(){
    int a[100];
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    quick_sort(a,0,n-1);
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }

}
void quick_sort(int a[],int low, int high){
    if(low<high){
        int j=partition(a,low,high);
        quick_sort(a,low,j-1);
        quick_sort(a,j+1,high);
    }
}
int partition(int a[],int low, int high){
    int pivot=a[low];
    int i=low;
    int j=high;
    while(i<j){
        do{i++;}while(pivot>=a[i]);
        do{j--;}while(pivot<a[j]);
        if(i<j){
            int temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
    int temp1=a[low];
    a[low]=a[j];
    a[j]=temp1;
    return j;
}