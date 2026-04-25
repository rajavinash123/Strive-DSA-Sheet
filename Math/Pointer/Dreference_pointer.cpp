#include<iostream>
using namespace std;

int main(){
    string food="pizza";
    string* ptr=&food;
    cout<<ptr<<endl;
    cout<<food;

}