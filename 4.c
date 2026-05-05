#include<stdio.h>
int main(){
    int a,b,i,temp;
    scanf("%d",&a);
    int arr1[a];
    for(i=0;i<a;i++){
        scanf("%d",&arr1[i]);
    }
    for(i=0;i<a/2;i++){
        temp=arr1[i];
        arr1[i]=arr1[a-i-1];
        arr1[a-i-1]=temp;
    }
    for(i=0;i<a;i++){
        printf("%d ",arr1[i]);
    }
    return 0;
}
//Leetcode 4
