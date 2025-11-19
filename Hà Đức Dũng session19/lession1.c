#include<stdio.h>

int findmax(int *arr,int n){
    int max =arr[0];
    for(int i=0;i<n;i++){
        if(*(arr+i)>max){
            max = arr[i];
        }
    }
    printf ("gia tri lon nhat la : %d", max);
}
int main (){
    int arr[]={1,2,3,4,5,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    int Max = findmax(arr,n);
    printf ("%d",Max);
    return 0;
}
