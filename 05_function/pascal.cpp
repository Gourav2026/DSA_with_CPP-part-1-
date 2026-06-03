#include<iostream>
using namespace std;        
int fact(int a){

    int f=1;
    for(int i=2; i<=a; i++){
        f*=i;
    }
    return f;
}

int combinatiobn(int n, int r){
   
    int nfact= fact(n);
    int rfact=fact(r);
    int nrfact=fact(n-r);
    int ncr= nfact/(rfact*nrfact);
    return ncr;
}
int main (){

    int n;
    int r;
    cout<<"enter n : ";
    cin>>n;
    for (int i=0;i<=n;i++){
        for(int j=0; j<=i; j++){
        cout<< combinatiobn(i,j)<<" ";
    }
    cout<<endl;
}
    return 0;

}