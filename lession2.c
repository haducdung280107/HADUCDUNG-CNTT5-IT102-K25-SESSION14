    #include<stdio.h>

    int add(int arr[]){
        int length ;
        printf ("nhap so luong phan tu trong mang :");
        scanf ("%d",&length);
        for(int i=0;i<length;i++){
        printf ("phan tu arr[%d]",1);
        scanf ("%d",&arr[i]);
        }
        printf ("nhap mang thanh cong\n");
        return 0;
    }
    int main (){
        int arr[100];
        int length =0;
        length =add(arr);
        return 0 ;
    }