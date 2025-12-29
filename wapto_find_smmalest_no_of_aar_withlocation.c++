#include<iostream>
using namespace std ;
int main(){
    int n ;
    cin>>n ;
    int a[n] , i , small , loc ;

    for(int i = 0 ; i<10 ; i++){
        cin>>a[i] ;
    }
    small=a[0] ;
    loc = 0 ;
    for(i = 0 ; i<n ;i++){
        if(a[i]<small){
            small=a[i] ;
            loc=i ;
        }
    }
    cout<<"smallest element is "<<small<<"found at location"<<loc+1 ;


}