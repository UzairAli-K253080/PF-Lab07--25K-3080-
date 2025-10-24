#include <stdio.h>
int main(){
    int arr[9],i,j;
    printf("Enter numbers till 9\n");
    for (i =0;i<9;i++){
        printf("Enter a number :");
        scanf("%d", &arr[i]);
    }
    printf("The reverse of this array is:\n");
    for (j=8;j>=0;j--){
        printf("%d ",arr[j]);
    }
    return 0;
}
