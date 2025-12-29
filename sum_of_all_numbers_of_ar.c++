#include<iostream>
using namespace std ;
int main(){
    int ar[10] ;
    int sum ;
    sum=0 ;
    for(int i = 0 ; i<10 ; i++){
        cin>>ar[i] ;
    }
    for(int j = 0 ; j<10 ; j++){
        sum=sum+ar[j] ;
    }
    cout<<sum ;
}