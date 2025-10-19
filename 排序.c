#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//冒泡排序
void bubbleSort(int arr[], int n){

   for(int i = 0; i < n-1;i++){
    
      for(int j =0; j< n-1-i; j++)
     {
          if(arr[j]>arr[j+1])
          {
             int temp=arr[j];
             arr[j] = arr[j+1];
             arr[j+1]= temp;//互换
            }
        }
      }
   }           
//生成随机数组
void generateArray(int arr[], int n){
     srand( time(0));
     for( int i = 0; i<n ; i++){
      arr[i] = rand( ) %100;
   }
}
void selectionSort(int arr[], int n){//选择排序
   
 for (int i= 0; i< n-1 ; i++) 
{
      int min = i;
      for(int j = i+1 ; j<n;j++){
         if (arr[j]<arr[min]){
             min = j;
            }
         }
      if(min!= i){
         int temp = arr[min];
         arr[min]=arr[i];
         arr[i]=temp;
       }
      }
    }
//打印数组
void printArray(int arr[], int n){
       for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
} 

int main(){
int n=10;
int arr[n];
int arr_copy[n];


generateArray(arr, n);
for(int i = 0; i < n; i++){
        arr_copy[i] = arr[i];
    }
    printf("原始数组: ");
    printArray(arr, n);

   bubbleSort(arr, n);
    printf("冒泡排序: ");
    printArray(arr, n);

    selectionSort(arr_copy, n);
    printf("选择排序: ");
    printArray(arr_copy, n);

    return 0; 
}