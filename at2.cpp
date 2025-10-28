#include<iostream>
using namespace std; 

int main(){
int Geburtsjahr= 1912;
cout << "Welches Jahr haben wir?"<< endl;
int a;
cin>> a; 

cout << "Rate wie alt Alan Turning dieses Jahr wär?"<< endl;
int x;
cin>>x; 

int b= a-Geburtsjahr;
if (x>b)
{
    cout <<"Er wäre jünger. Du hast ihn zu alt getippt."<< endl;
}
   else if (x<b)
{
    cout<<"Er wäre älter.Du hast ihn zu jung getippt."<< endl;

}
else{
    cout<<"Du hast richtig getippt. Bravo!"<< endl;
}








}