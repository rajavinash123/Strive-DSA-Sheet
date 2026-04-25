#include<iostream>
using namespace std;
int main(){
    int i,j,n,temp,arr[100];
    printf("Enter the array size");+
    scanf("%d",&n);
    printf("Enter the element in array");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        for(i=0;i<n-1;i++){
            for(j=i+1;j<n;j++){
                if(arr[i]>arr[j]){
                    temp=arr[i];
                    arr[i]=arr[j];
                    arr[j]=temp;

                }
            }
        }
    }
    printf("Sorted  array");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;

}