#include<iostream>
using namespace std ;
int main(){
    int ar1[5]={1,2,3,4,5} ;
    int ar2[5]={6,7,8,9,10} ;
    int ar3[5] ;
    
    for(int i = 0 ; i<5 ; i++){
        ar3[i]=ar2[i]+ar1[i] ;

    }
    for(int i = 0 ; i<5 ; i++){
        cout<<ar3[i]<<"\n" ;
    }
}