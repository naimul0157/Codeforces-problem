#include<iostream>
using namespace std;

int main() {
    int a, b, c;
    cin>>a>>b>>c;
    int max;
    if (a>b && a>c)
    {
        max=a;
    }
    else if (b>max && b>c)
    {
        b=max;
    }
    else{
        max=c;
    }
    cout<<max;
    
    return 0;
}