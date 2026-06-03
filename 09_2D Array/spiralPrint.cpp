#include<iostream>
using namespace std;

int main (){
   
      // taking inputs in array
      int m, n;
      cout<<"enter row no : ";
      cin>>m;
     cout<<"enter column no : ";
      cin>>n;
      int drr[m][n];
      cout<<endl;

   

      cout<<"enter element : ";
      cout<<endl;
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>drr[i][j];
        }
        }

     // spiral
   

     int minr=0, maxr= m-1;
     int minc=0, maxc=n-1;
     while( minr<= maxr && minc<= maxc){
         // right
         for(int j=minc; j<=maxc;j++){
            cout<<drr[minr][j]<<" ";
            
         }
         minr++;
         if(minr>maxr || minc>maxc) break;
         // down
         for(int i=minr; i<=maxr;i++){
            cout<<drr[i][maxc]<<" ";
            
         }
         maxc--;
         if(minr>maxr || minc>maxc) break;
         //left
         for(int j=maxc;j>=minc;j--){
            cout<<drr[maxr][j]<<" ";
            
         }
         maxr--;
         if(minr>maxr || minc>maxc) break;
         // up
         for(int i=maxr; i>=minr;i--){
            cout<<drr[i][minc]<<" ";
            
         }
         minc++;
         if(minr>maxr || minc>maxc) break;


     }

     return 0;
    }