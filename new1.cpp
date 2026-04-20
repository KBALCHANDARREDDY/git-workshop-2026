#include<iostream>
using namespaces std;
int main(){
    int num;
    cin>>num;
    int num=5,b=num,fact=1;
    while(num>0){
        fact*=num;
        num--;
    }
    cout<<"factorial of "<<b<<"is "<<fact<<endl;
    return 0;
}