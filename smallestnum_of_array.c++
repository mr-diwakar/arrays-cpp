#include<iostream>
using namespace std ;
int main(){
    int n ;
    cin>>n ;
    int ar1[n] ;
    for(int i =0 ; i<n ; i++){
        cin>>ar1[i] ;
    }
    int loc=0 ;
    int smallest = ar1[0] ;
    for(int i = 0 ; i<n ; i++){
        if(ar1[i]<smallest){
            smallest=ar1[i] ;
            loc=i+1 ;

            
        }

    }
    cout<<smallest<<" "<<loc ;


}