#include<iostream>
using namespace std;
int main(){
    int i,j;
    int n = 6;
    for(i=0;i<n;i++){ // ! IDHAR matlab hua ki i ki count 0 se lekar "n" take chalegi
        for(int j = 1;j<=i;j++){  
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

/*
Output
1 
1 2 
1 2 3 
1 2 3 4 
1 2 3 4 5 
*/