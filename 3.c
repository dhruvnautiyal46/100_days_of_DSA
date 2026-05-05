#include<stdio.h>
int main(){
    int a,b,c,i;
    scanf("%d",&a);
    int arr1[a];
    for(i=0;i<a;i++){
        scanf("%d",&arr1[i]);
    }
    scanf("%d",&b);
    c=0;
    for(i=0;i<a;i++){
        c+=1;
        if(arr1[i]==b){
            printf("Found at index %d\n",i);
            break;
        }
    }
    printf("Comparisons made %d",c);
    return 0;
}
//Leetcode 3
//Approach 1
int missingNum(int *arr, int size) {
    int i,j,temp;
    for(i=size-1;i>0;i--){
        for(j=0;j<i;j++){
            if(arr[j+1]<arr[j]){
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(i=1;i<=size+2;i++){
        if(i==size+2){
            return(i-1);
        }
        if(arr[i-1]!=i){
            return(i);
        }
        }
    }
//Approach 2

