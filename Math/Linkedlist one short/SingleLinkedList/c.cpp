#include<iostream>
using namespace std;
class Employ{
    private:
    int sallery;
   public:
    
 void setSallery(int s){
    sallery=s;
}
 void getSallery(){
    return sallery;
}


};

int main(){
    Employ e1;
    e1.setsallery(2000);
    return 0;

    

}