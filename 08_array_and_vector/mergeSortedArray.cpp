#include<iostream>
using namespace std;
 void merge( int arr[], int arr1[]){
      int m=4;
      int n=6;
      int arr2[m+n];
      int i=0;
      int j=0;
      int k=0;
      while(i<m && j<n){
        if(arr[i]<arr1[j]){
         arr2[k]=arr[i];
         i++;
         k++;
        }
         else {
            arr2[k]=arr[j];
            j++;
            k++;
         }

      }
      if(i==m){
        while(j<n){
            arr2[k]=arr1[j];
            k++;
            j++;
        }
      }
      if(j==n){
        while(i<m){
            arr2[k]=arr1[i];
            k++;
            i++;
        }
      }


      for(int k=0;k<(n+m);k++){
       cout<<arr2[k]<<" ";
   }
   cout<<endl;

   return ;
}
 
int main (){
   int arr[4]={1,4,5,8};
   for(int i=0;i<4;i++){
    cout<<arr[i]<<" ";
   }
   cout<<endl;
   int arr1[6]={2,3,6,7,10,12};
   for(int j=0;j<6;j++){
    cout<<arr1[j]<<" ";
   }
   cout<<endl;
   merge(arr, arr1);
    return 0;
}


