#include<iostream>
using namespace std;
template<typename T>
void display(T value){
    cout<< "one  vlaue = " <<value <<endl;

}
 template<typename T>
 void display (T value1, T value2){
     cout<<"Two value = " << value1 <<" "<< value2 <<endl;
 }
int main(){
    display(12);
    display(11,39);

    return 0;
}
