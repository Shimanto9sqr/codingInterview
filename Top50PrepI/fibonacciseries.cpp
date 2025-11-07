#include<iostream>

using namespace std;

void fibonacci(int n, int n1, int n2);
void printFibonacci(int n);
int main(){
    int n;
    cout<<"Enter number of terms:";
    cin>>n;
    printFibonacci(n);
}

void printFibonacci(int n){
    if(n<1){
        cout<<"Please input value greater than 1";
    }
    else if(n==1){
        cout<<0<<" ";
    }
    else if(n==2){
        cout<<"0 1"<<" ";
    }
    else{
        cout<<"0 1"<<" ";
        fibonacci(n,0,1);
    }
}

void fibonacci(int n, int n1, int n2){
    if(n<3){
        return;
    }
    int curr= n1+n2;
    cout<<curr<<" ";
    return fibonacci(n-1, n2,curr);
}