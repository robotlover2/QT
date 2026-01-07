#ifndef FAMILY_H
#define FAMILY_H
#include <string>
#include <iostream>
using namespace std;
//Family랑 person class 구현
class Person{
    string name;
public:
    Person(){name="";}
    Person(string name){this->name=name;}
    string getName(){return name;}
    void setName(string name){this->name=name;}

};

class Family{
    string name;
    int size;
    Person *p;// 포인터 배열 구현
public:
    Family(string name, int size);
    void setName(int index,string name);
    void show();
    ~Family();
};

#endif // FAMILY_H
