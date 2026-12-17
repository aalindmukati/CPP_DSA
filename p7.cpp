#include <iostream>
using namespace std;

int main(){
    int n = 5;
    int i,j;
    for(i=0;i<n;i++){
        for(int j = 0;j< n-i-1;j++){
            cout<<" ";
        }
        for(int j = 0;j< 2*i+1;j++){
            cout<<"x";
        }
        for(int j = 0;j< n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}

/*
Output

    x    
   xxx   
  xxxxx  
 xxxxxxx 
xxxxxxxxx

*/

