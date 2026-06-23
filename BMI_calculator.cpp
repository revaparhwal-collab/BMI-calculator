#include <iostream>
using namespace std;
int main(){
    float weight, height, BMI;
    cout<<"The weight of the person is: ";
    cin>>weight;
    cout<<"The height of the person is: ";
    cin>>height;
    BMI = weight / (height*height);
    cout<<"The BMI of the person is: "<<BMI;
    return 0;
}