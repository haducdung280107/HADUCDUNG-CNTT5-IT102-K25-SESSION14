#include<stdio.h>
    int add(int arr[],int n){
    int length =0;
    for(int i =1 ;i<n;i++){
    if(arr[i]>length){
        length=arr[i];
    }
    }
    printf ("so phan tu trong mang :");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
    printf ("phan tu arr [%d]",1);
    scanf("%d",&arr[i]);
    }
    return length;
}
int main(){
    int n;
    int arr[100];
    int length=add(arr,n);
    printf ("phan tu lon nhat trong mang la :%d",length);
    return 0;
}