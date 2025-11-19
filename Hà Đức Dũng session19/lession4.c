#include<stdio.h>
int coundValue(int *arr,int n,int x){
    int flag=0;
    for (int i=0;i<n;i++){
        if(*(arr+i)==x){
            flag++;
        }
    }
return flag;
}
int main(){
int arr[]={11,22,33,44,55};
int n =sizeof(arr)/sizeof(arr[0]);
int x;
printf("moi ban nhap so can tim :");
scanf ("%d",&x);
int count = coundValue (arr,n,x);
printf ("so lan xuat hien cau %d la :%d",x,count);
    return 0;
}