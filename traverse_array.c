//traverse in array is a function that takes an array and its size and prints all elements of the array.

#include<stdio.h>

int main(){
    int arr[] = {1, 2, 3, 4, 50};
    int n = 5;
    traverse(arr, n);
    return 0;

}
void traverse(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}