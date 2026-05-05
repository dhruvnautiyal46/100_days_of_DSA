#include<stdio.h>
int main(){
    int a,b,i,temp1,temp2;
    scanf("%d",&a);
    int arr1[a];
    for(i=0;i<a;i++){
        scanf("%d",&arr1[i]);
    }
    scanf("%d",&b);
    for(i=b;i<a;i++){
        arr1[i-1]=arr1[i];
    }
    for(i=0;i<a-1;i++){
        printf("%d ",arr1[i]);
    }
return 0;
}
//Leetcode 2
int maxProfit(int* prices, int pricesSize) {
    int i,j,a,c;
    c=0;
    for(i=0;i<pricesSize;i++){
        for(j=i+1;j<pricesSize;j++){
            a=prices[j]-prices[i];
            if(a>c){
                c=a;
            }
        }
    }
    return(c);
    
}