#include<bits/stdc++.h>
using namespace std ;
int main(){
    int n ;
    cin>>n ;
    int ar[n] ;
    for(int i = 0 ; i<n ; i++){
        cin>>ar[i] ;
    }
    int count ;
    
    for(int i = 0 ; i<n ; i++){
        int j  ;
        count=0 ;
        for(j = 0 ; j<i ; j++){
            if(ar[i]==ar[j]){
                count++ ;
                break ;
            }
        }
      if(count==0){
        cout<<ar[i]<<" " ;
      }
        
    }
}