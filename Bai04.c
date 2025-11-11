//
//  Bai04.c
//  NgoXuanTai_B25DTCN313_MONC_SS15_btvn
//
//  Created by Xuan Tai on 11/11/25.
//



#include <stdio.h>
int sum(int arr[],int n){
    int tong=0;
    for(int i=0;i<n;i++){
        tong+=arr[i];
    }
    return tong;
}

int main(){
    int a[100],n;
    printf("Nhap so phan tu cau mang:");
    scanf("%d",&n);
    printf("Nhap cac phan tu cua mang:");
    for(int i=0;i<n;i++){
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
    }
    printf("Tong cac phan tu trong mang la:%d",sum(a,n));
    return 0;
}

