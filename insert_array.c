//insert in array is a function that takes an array, its size, a position and a value and insert the value at the given position in the array.

#include<stdio.h>

int main(){
int arr[10] = {1,2,3,4,50};
int n = 5;
int pos = 1;
int value = 15;

for(int i = n; i > pos; i--)
arr[i] = arr[i-1];
 
 arr[pos] = value;
 n++;
 
 for(int i = 0; i < n; i++)
 printf("%d ", arr[i]);
 
 return 0;

}