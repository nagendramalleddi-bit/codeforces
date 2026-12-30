#include<iostream>
using namespace std;
int main() {
    int w;
    cin>>w;
    if (w<=0 || w>100){
        cout<<"Invalid";
    }
    else {
        if(w>2 && w%2==0){
            
                cout<<"YES";
            }
           
        
        else{
        cout<<"NO";
    }

    }
}
