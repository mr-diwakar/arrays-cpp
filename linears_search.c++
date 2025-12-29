#include<iostream>
using namespace std ;
int main(){
    int n ; 
    cin>> n ;
    int a[n] , i , item , c=0 ;
    cin>>item ;
    for( i = 0 ; i<n ; i++){
        cin>>a[i] ;
    }
    for(i=0 ;i<n ; i++){
        if(a[i]==item){
            cout<<"item found at loc"<<i+1 ;
            c++ ;
        }
    }

    if(c==0){
        cout<<"item not found" ;
    }

}