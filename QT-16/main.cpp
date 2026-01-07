#include <iostream>
// 과제 5번
using namespace std;


class Person{
public:
    int _age;
    Person(int age){_age=age;}
    virtual string Job()=0;//가상 함수 만들기
    void Eat(){cout<<"Eat"<<endl;}
     void Talk(){cout<<"Talk"<<endl;}
    void Run(){cout<<"Run"<<endl;}
};

class Professor:public Person{
public:
    string Job(){
        return "professor";
    }
    Professor(int a):Person(a){}
    void Teach(){
        cout<<"Job:"<<Job()<<endl;
        cout<<"Age :"<<_age<<endl;
        Eat();
        Talk();
        Run();
        cout<<"Teach"<<endl<<endl;

    }


};


class TennisPlayer:public Person{
public:

    string Job(){
        return "tennisplayer";
    }
    TennisPlayer(int a):Person(a){}
    void PlayTennis(){
        cout<<"Job:"<<Job()<<endl;
        cout<<"Age :"<<_age<<endl;
        Eat();
        Talk();
        Run();
        cout<<"PlayTennis"<<endl<<endl;

    }

};

class Businessman:public Person{
public:
    string Job(){
        return "RunBusiness";

    }

    Businessman(int a):Person(a){}
    void RunBusinessman(){
        cout<<"Job:"<<Job()<<endl;
        cout<<"Age :"<<_age<<endl;
        Eat();
        Talk();
        Run();
        cout<<"RunBusinessman"<<endl<<endl;

    }

};



int main()
{
    Professor p(38);
    p.Teach();

    TennisPlayer s(24);
    s.PlayTennis();

    Businessman m(20);
    m.RunBusinessman();
}
