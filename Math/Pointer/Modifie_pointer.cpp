#include<iostream>
using namespace std;
int main(){
    string food="pizza";
    string* ptr=&food;
    cout<<ptr<<endl;
    cout<<food<<endl;
    cout<<&food;
* ptr="hunger";
     cout<<*ptr;
     cout<<food;

}