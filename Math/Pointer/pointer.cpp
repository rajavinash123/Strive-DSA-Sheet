#include<iostream>
using namespace std;
int main(){
    string food="piza";
    string *ptr=&food;
    cout<<food<<endl;
    cout<<&food<<endl;  //store of addresh of food 
    cout<<ptr<<endl;
    cout<<*ptr<<endl;

}