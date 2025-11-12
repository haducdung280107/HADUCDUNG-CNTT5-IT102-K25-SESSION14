#include<stdio.h>
#include<stdbool.h>
bool add(int a){
    if(a<2){
        return false;
    }
    for (int i = 2; i * i <= a; i++) {
        if (a % i == 0)
            return false;
}
    return true;
}
int main() {
    int a;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &a);

    if (add(a)){
        printf("%d la so nguyen to.\n", a);
    }else{
        printf("%d khong phai la so nguyen to.\n", a);
    }
    return 0;
}