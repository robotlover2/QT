#include <string>
#include <iostream>
// 클래스와 객체
using namespace std;
/*class Circle{// 클래스 선언 부분
public:
    int radius;
    double getArea(); // 함수 선언

};

double Circle::getArea(){//  클래스 구현부
    return 3.14*radius*radius;

}// circle의 함수 부분 선언

int main()
{
    Circle donut;// 클래스 생성자
    donut.radius=1;// public에선 클래스 외부의 객체로도 가능함
    double area=donut.getArea();// 변수 선언과 다름
    cout<<"donut area is "<< area<<endl;

    Circle pizza;
    pizza.radius=30;// class -> sturct 이라고 생각하면 편함
    area=pizza.getArea();
    cout<<"pizza area is "<< area<< endl;


}*/

/*// 인라인 함수 사용
class Rectangle{
public:
    int width, height;
    // 인라인 함수로 선언과 동시에 내용 적기
    int getArea(){return width*height;}

};

int main(){
    Rectangle rect;
    rect.width=3;
    rect.height=5;
    int area=rect.getArea();
    cout<<"Rectangle Area is "<<area<<endl;


}*/

/*
// 클래스 2개의 생성자
class Circle{
public:
    int radius;
    Circle();
    Circle(int r);
    double getArea();// 이름이 다르기에  연산자를 꼭 써줘야 함
};


Circle::Circle(){
    radius=1;//Circle.radius 를 하지 않아도 됨
    cout<<"Radius "<<radius<< "Circle areated"<<endl;
}

Circle::Circle(int r){// Circle::Circle:Circle(1){} 위임생성자 생성
    radius=r;
    cout<<"Radius "<<radius<<"Circle areated"<< endl;

}

double Circle:: getArea(){
    return 3.14*radius*radius;

}

int main(){
    Circle donut; // 매게 변수 가 있는 생성자인지 없는 생성자인지 확인 해서 호출함
    double area= donut.getArea();
    cout<< "Donut area is "<<area<<endl;

    Circle pizza(30);
    area=pizza.getArea();
    cout<<"pizza area is "<<area<<endl;



}*/
/*
// 소멸자 도 생성되면 바로 쓸 수 있음 main 에 ~Circle()을 안해도 됨
//생성되는 순서 및 소멸 순서
class Circle{
    int radius;
public:
    Circle();
    Circle(int r){radius=r;cout<<"radius"<<radius<<"created"<<endl;}//인라인 함수로 사용
    ~Circle();//소멸자 생성 // 메모리가 할당 되면 무조건 생성됨 삭제 될떄 실행 됨

};
Circle::Circle():Circle(1){}//위임 생성자
Circle::~Circle(){
    cout<<"radius"<<radius<<"delete"<<endl;
}
Circle globalDonut(1000);
Circle globalPizza(2000);

void f(){
    Circle fDonut(100);
    Circle fPizza(200);
}
int main(){
    Circle donut;
    Circle pizza(30);
    f();
}
*/
/*// 실습 1
class Rectangle {
public:
    int width, height;
    Rectangle(){width=height=1;}
    Rectangle(int a ,int b){width=a; height=b;}
    Rectangle(int l){width=height=l;}

    bool isSquare();//true Faulse 를 주는 함수
};

bool Rectangle::isSquare(){
    if(width==height)
        return true;
int main(){
    Rectangle rect1;
    else
        return false;

}

    Rectangle rect2(3,5);
    Rectangle rect3(3);

    if(rect1.isSquare()) cout<<"rect1 is Square" << endl;
    if(rect2.isSquare()) cout<<"rect2 is Square" << endl;
    if(rect3.isSquare()) cout<<"rect3 is Square" << endl;
}*/

/*
// 실습 2
class Account{
    string name;
    int id;
    int account;

public:
    Account(string n, int i, int a):name(n), id(i),account(a){}
    void deposit(int i);
    int withdraw(int o);
    int inquiry(){return account;}
    string getOwner(){return name;}


};

void Account::deposit(int i){
    account+=i;

}

int Account::withdraw(int o){
    if(o>account){
        o=account;
        account=0;//들어있는 금액< 찾는 금액  찾을 수 있는 금액 만 놓고 계좌는 0으로 만듦 ;;
    }

    else
        account-=o;
    return o;

}


int main(){
    Account a("kitae",1,5000);
    a.deposit(50000);
    cout<<a.getOwner()<<"'s account: "<<a.inquiry()<<endl;
    int money= a.withdraw(20000);
    cout<<a.getOwner()<<"'s account: "<< a.inquiry()<<endl;

}
*/

/*
//실습 1
class Rectangle{
public:
    int width, height;
    Rectangle();
    Rectangle(int r1,int r2):width(r1),height(r2){}// 초기화
    Rectangle(int r){width=height=r;}
    bool isSquare(){
        if(width==height){
            return true;
        }
        return false;
    }
};
Rectangle::Rectangle():Rectangle(1){}//괄호 잊어먹지 않기

int main(){
    Rectangle rect1;
    Rectangle rect2(3,5);
    Rectangle rect3(3);
    if(rect1.isSquare()) cout<<"rect1 is Square"<<endl;
     if(rect2.isSquare()) cout<<"rect2 is Square"<<endl;
      if(rect3.isSquare()) cout<<"rect3 is Square"<<endl;
}
*/


// 실습 2
class Account{
    int id,account;
    string name;
public:
    Account(string n, int i, int a):name(n),id(i),account(a){}
    void deposit(int money){
        account+=money;
    }
    string getowner(){
        return name;
    }
    int withdraw(int money){
        if(account>money){
        account-=money;
            return account;}
        else{
            cout<<"there is no moeny in your account "<<endl;
            account=0;
        }
    }
    int inquiry(){
        return account;

    }
};

int main(){
    Account a("kitae",1,5000);
    a.deposit(50000);
    cout<<a.getowner()<<"`s ballance:"<<a.inquiry()<<endl;
    int money= a.withdraw(20000);
    cout<<a.getowner()<<"`s ballance:"<<a.inquiry()<<endl;
}
