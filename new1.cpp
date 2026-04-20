#include<iostream>
using namespaces std;
int main(){
    int n;
    cin>>n;
    int n=5,b=n,fact=1;
    while(n>0){
        fact*=n;
        n--;
    }
    cout<<"factorial of "<<b<<"is "<<fact<<endl;
    return 0;
}