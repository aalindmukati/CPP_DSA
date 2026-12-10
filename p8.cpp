#include <iostream>
using namespace std;

int main(){
    int i,j;
    int space = 0;
    int n = 5;
    for(i =0;i<n;i++){
        for(int j = 0;j < n-i;j++){
            cout<<"X ";
        }
        for(int j = 0;j < space ;j++){
            cout<<" ";
        }
        for(int j = 0;j < n-i;j++){
            cout<<"X ";
        }
        space += 4;
        cout<<endl;
    }
    space = 4 * (n - 1);
    for(i=0;i<n;i++){
        for(int j = 0; j <= i;j++){
            cout<<"X ";
        }
        for(int j = 0;j < space ;j++){
            cout<<" ";
        }
        for(int j = 0; j <= i;j++){
            cout<<"X ";
        }
        space -= 4;
        cout<<endl;
    }
}

/*
Output
X X X X X X X X X X 
X X X X     X X X X 
X X X         X X X 
X X             X X 
X                 X 
X                 X 
X X             X X 
X X X         X X X 
X X X X     X X X X 
X X X X X X X X X X 

*/