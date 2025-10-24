#include <stdio.h>
int main(){
    int sum=0, arr[9],i;
    printf("Enter numbers till 9\n");
    for (i =0;i<9;i++){
        printf("Enter a number :");
        scanf("%d", &arr[i]);
        sum+=arr[i];
    }
    printf("The sum of array is %d",sum);
    return 0;
}
