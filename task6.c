#include <stdio.h>
int main(){
    int arr1[5], arr2[5], arr3[10] ,i;
    printf("Enter 5 numbers for array 1:\n");
    for(i=0;i<5;i++){
        scanf("%d",&arr1[i]);
        arr3[i] = arr1[i];
    }
    printf("Enter 5 numbers for array 2:\n");
    for(i=0;i<5;i++){
        scanf("%d",&arr2[i]);
        arr3[i+5] = arr2[i];
    }
    printf("-----Merged array------\n ");
    for(i=0;i<10;i++)
        printf("%d ",arr3[i]);
    return 0;
}
