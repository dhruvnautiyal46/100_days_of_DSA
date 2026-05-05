#include<stdio.h>
int main(){
    int a,i,b,c,temp;
    scanf("%d",&a);
    int arr1[a];
    for(i=0;i<=a-1;i++){
        scanf("%d",&arr1[i]);
    }
    scanf("%d",&b);
    scanf("%d",&c);
    for(i=b-1;i<=a;i++){
        temp=arr1[i];
        arr1[i]=c;
        c=temp;
    }
    for(i=0;i<=a;i++){
        printf("%d ",arr1[i]);
    }
    return 0;
}
//Leetcode 1
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int i,j,a,b;
    int* arr1=(int*)malloc(2*sizeof(int));
    for(i=0;i<numsSize;i++){
        for(j=i+1;j<numsSize;j++){
            if(nums[i]+nums[j]==target){
                arr1[0]=i;
                arr1[1]=j;
                *returnSize=2;
                return(arr1);
            }
        }
    }
return 0;
}