#include <iostream>
using namespace std;

int main() {

    int r;
    int k;
    
    cout<<"Ievadi rindu skaitu: "<<endl;
    cin>>r;
    cout<<"Ievadi kolonu skaitu"<<endl;
    cin>>k;
    
    for(int i=1; i<=r;i++){
    cout<<endl;
    for(int j=1;j<=k;j++)
    
    cout<<j*i<<" ";
    }
}