#include<iostream>
#include<vector>
using namespace std;

  bool searchMatrix(vector<vector<int>>& matrix, int target){
   int row=matrix.size();
        int colm= matrix[0].size();
        int i=0;
        int j=colm-1;

        while(i<row && colm>=0){
          if(matrix[i][j] ==target) return true;
          else if(matrix[i][j]>target) j--;
          else i++;

        }
        return false;
    };
  
int main (){
    
    return 0;
}