#include<iostream>
using namespace std;        
int fact(int a){

    int f=1;
    for(int i=2; i<=a; i++){
        f*=i;
    }
    return f;
}
int main (){

    int n;
    int r;
    cout<<"enter n : ";
    cin>>n;
    cout<<"enter r : ";
    cin>>r;
    // using loop to calculate factorial
    // int nfact=1;  // for n factorial
    // for(int i=2; i<=n; i++){
    //     nfact*=i;
    // }
    // int rfact=1;  // for r factorial
    // for(int i=2; i<=r; i++){
    //     rfact*=i;
    // }       
    // int nrfact=1; // for (n-r) factorial
    // for(int i=2; i<=(n-r); i++){
    //     nrfact*=i;
    // }       
    // cout<<"nCr of "<<n<<" and "<<r<<" is: "<<nfact/(rfact*nrfact)<<endl;
    

    // using function to calculate factorial
    int nfact= fact(n);
    int rfact=fact(r);
    int nrfact=fact(n-r);
    int ncr= nfact/(rfact*nrfact);
    cout<<"nCr of "<<n<<" and "<<r<<" is: "<<ncr<<endl;
    
    return 0;

}