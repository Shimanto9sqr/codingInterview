#include<bits/stdc++.h>
using namespace std;

int main(){
    int num; int revNum=0;
    vector<int> st;
    cout<<"Enter a Num:";
    cin>>num;
    while(num!=0){
        st.push_back(num%10);
        num/=10;
    }
    int ln = st.size();
    for(int i=0;i<ln;i++){
        revNum+=st[i]*pow(10,ln-1-i);
    }
    cout<<revNum<<endl;

}