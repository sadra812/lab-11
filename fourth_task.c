/* Task description:
Write a recursive function to print the elements of an array a) forwards b) backwards. Both functions should receive the array and its size on the parameter list. 
Create in main an array of five, and another one of ten integers (initialized). Call both functions for both arrays.

*/


#include <stdio.h>
void forward(int arr[],int size, int i){
  if (i==size)
  return size;
  printf("%d",arr[i]);
  forward (arr,size, i+1);
  printf("\n");
}
void backward(int arr[], int size, int i){
  if(i==size)
  return size;
  printf("%d", arr[i]);
  backward(arr, size , i-1);
  printf("\n");
}

int main(){

  return 0;
}
