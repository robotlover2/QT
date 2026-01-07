#include <iostream>
#include <string>
//과제 1번
using namespace std;
class Airplane{
    string name;//private 로 외부에서 접근 못하도록 함
    int capacity, speed;
public:
    Airplane(string n, int s, int c):name(n), capacity(c), speed(s){}
    Airplane();
    string getName(){return name;}// 인라인 함수로 생성과 동시에 정의함
    int getCapacity(){return capacity;}
    int getSpeed(){return speed;}

};
Airplane::Airplane():Airplane("Airbus 350",400,1000){} // 위임 생성자 생성




int main()
{
    Airplane plane("Boeing 787",300,900); cout<<"Airplane #1"<<endl;
    cout << "Airplane Name: " <<plane.getName()<< endl;
    cout << "Airplane Capacity: "<<plane.getCapacity()<<endl;
    cout << "Airplane Speed: " <<plane.getSpeed()<<"Km/h"<<endl<<endl;

    cout<<"Airplane #2"<<endl;
    Airplane plane2;
    cout << "Airplane Name: " <<plane2.getName()<< endl;
    cout << "Airplane Capacity: "<<plane2.getCapacity()<<endl;
    cout << "Airplane Speed: " <<plane2.getSpeed()<<"Km/h"<<endl<<endl;
}
