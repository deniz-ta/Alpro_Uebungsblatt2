#include<iostream>
using namespace std;

int main(){
int n; 
cout << "Von welcher Menge mit n+1 Elementen, willst du die arithmetische Mitte?"<< endl;
cin >>n;
int s = n* (n+1)/ 2 ; 
double x = (double)s/(n+1) ;
cout << "Ergebnis: " << x << endl;
}

