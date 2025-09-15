// QN. Write an algorithm to find the maximum element in an array

#include <stdio.h>

int max_value(int arr[], int n);

int main(){
    int n;
   
    printf("Enter the size of the array you want: \n");
    scanf("%d", &n);

    int arr[n];

    printf("Ehter the values to be inserted into the array \n PS: remember the size of the array:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);

        }

    printf("%d is the largest value in your array\n", max_value(arr, n));

    return 0;
}

int max_value(int arr[], int n) {
   
    //Assuming that the first element is the largest
    int max = arr[0];

    printf("Ehter the values to be inserted into the array \n PS: remember the size of the array");
    for(int i = 0; i < n; i++){
        // update the max value if arr[i] is greater
        if(arr[i] > max){
            max = arr[i];
        }
    }
    

    return max;
}

