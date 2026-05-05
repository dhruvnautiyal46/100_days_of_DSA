#include<stdio.h>
int main(){
    int a,b,c,i,j,temp;
    scanf("%d",&a);
    int arr1[a];
    for(i=0;i<a;i++){
        scanf("%d",&arr1[i]);
    }
    scanf("%d",&b);
    int arr2[b];
    for(i=0;i<b;i++){
        scanf("%d",&arr2[i]);
    }
    int arr3[a+b];
    for(i=0;i<a;i++){
        c=arr1[i];
        arr3[i]=c;
    }
    for(i=a;i<a+b;i++){
        c=arr2[i-a];
        arr3[i]=c;
    }
    for(i=0;i<a+b;i++){
        for(j=0;j<a+b-i-1;j++){
            if(arr3[j]>arr3[j+1]){
                temp=arr3[j];
                arr3[j]=arr3[j+1];
                arr3[j+1]=temp;
            }
        }
    }
    for(i=0;i<a+b;i++){
        printf("%d ",arr3[i]);
    }
}