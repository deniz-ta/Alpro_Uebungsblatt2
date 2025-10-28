#include <iostream>
#include<string>
using namespace std;
int main(){
    string n;
    getline(cin,n);
    int s=0;
    for (int i = 0; i < n.size(); i++)
    {
        char c=n[i];
        
   
        
    if (c=='.'||c=='!'||c=='?')
        {
            s=s+1;
        }
     
}
    
cout<<s<< endl;


}

