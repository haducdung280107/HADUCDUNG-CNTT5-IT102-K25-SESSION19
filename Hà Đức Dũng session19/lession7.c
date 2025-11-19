#include<stdio.h>
void nhapmang (int arr[],int *n){
    printf ("nhap so phan tu mang :");
    scanf ("%d",&n);
    for(int i=0;i<n;i++){
        printf ("phan tu mang %d :",i);
        scanf ("%d",&arr[i]);
    }
}
void hienmang (int arr[],int *n){
    for(int i=0;i<n;i++){
        printf ("phan tu mang [%d]=%d",i,arr[i]);
    }
}
void dodaimang (int arr,int *n){
    printf ("do dai mang la :%d",n);
}
void tongmang (int arr[],int *n){
    int sum =0;
    for(int i=0;i<n;i++){
        sum =sum +arr[i];
    }
    printf ("tong cac phan tu trong mang la :%d",sum);
}
void phantulonnhat(int arr[],int *n){
    int max = arr[0];
    for (int i=0;i<n;i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }
}
int main(){
    int n,arr[100];
    int choice=0;
    do{
    printf ("\n1.nhap so phan tu mang\n");
    printf ("2.hien thi mang\n");
    printf ("3.tinh do dai mang\n");
    printf ("4.tinh tong cac phan tu\n");
    printf ("5.hien thi phan tu lon nhat\n");
    printf ("6. thoat\n");
    printf ("moi ban chon\n");
    scanf ("%d",&choice);
    switch (choice){
        case 1:
            nhapmang (arr,&n);
            break;
        case 2:
            hienmang (arr,&n);
            break;
        case 3:
            dodaimang (arr,&n);
            break;
        case 4:
            tongmang (arr,&n);
            break;
        case 5:
            phantulonnhat (arr,&n);
            break;
        case 6:
            printf ("thoat chuong trinh");
            break;
        default:
            printf ("lua chon khong hop le, moi chon lai");
            break;
        }
    }while (choice !=6);
    return 0;
}