#include<stdio.h>
int comparearrays(int *arr01 ,int *arr02,int n){
    for(int i=0;i<n;i++){
        if(*(arr01+i)!=*(arr02+i)){
            return 0;
        }
    }
    return 1;
}
int main(){
int arr01[100];
int arr02[100];
int n,m;
printf ("nhap so phan tu mang 1 :");
scanf("%d",&n);
for(int i=0;i<n;i++){
printf ("phan tu mang 1 [%d]:",1);
scanf ("%d",&arr01[i]);
}
printf("nhap so phan tu mang 2 :");
scanf ("%d",&m);
for (int i=0;i<m;i++){
printf ("phan tu mang 2[%d]:",2);
scanf ("%d",&arr02[i]);
}
int count = comparearrays(arr01,arr02,n);
if(count ==1){
    printf ("2 mang giong nhau");
}else{
    printf ("2 mang khong giong nhau");
}
    return 0;
}