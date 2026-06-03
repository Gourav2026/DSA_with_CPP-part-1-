#include<iostream>
using namespace std;        
void find(int n, int* first, int* last){
    *last=n%10;
    while(n>9){
        n/=10;
    }

    *first=n;
    return;
}

int main (){
    int n;
    cout<<"enter no. : ";
    cin>>n;
     int firstdigit, lastdigit;
      int *ptr1=&firstdigit;
      int *ptr2=&lastdigit;
    find(n,ptr1,ptr2);
    cout<<firstdigit<<" "<<lastdigit<<endl;
    return 0;


}