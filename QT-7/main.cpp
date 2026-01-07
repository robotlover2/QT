#include <iostream>
using namespace std;
//3/20 // call by value
/*class Circle
{
    int radius;
public:
    Circle();
    Circle(int r);
    ~Circle();
    double getArea(){return 3.14*radius*radius;}
    int getRadius(){return radius;}
    void setRadius(int radius){this->radius=radius;}
};

Circle::Circle():Circle(1){}
Circle::Circle(int r){
    this->radius=r;
    cout<<"Creator:radius="<<radius<<endl;

}

Circle::~Circle(){
    cout<<"Destructor:radius="<<radius<<endl;

}

void increase(Circle c){//waffle Circle 이 들어감 따라서 따로 생성자가 만들어지지 않음
    int r=c.getRadius();
    c.setRadius(r+1);//31이 반지름 이 됨 함수가 끝나면 바로 소멸자가 실행됨 waffle!= c 메모리 이다
}

int main(){
    Circle waffle(30);
    increase(waffle);

}*/

//call by address
/*class Circle
{
    int radius;
public:
    Circle();
    Circle(int r);
    ~Circle();
    double getArea(){return 3.14*radius*radius;}
    int getRadius(){return radius;}
    void setRadius(int radius){this->radius=radius;}
};

Circle::Circle():Circle(1){}
Circle::Circle(int r){
    this->radius=r;
    cout<<"Creator:radius="<<radius<<endl;

}

Circle::~Circle(){
    cout<<"Destructor:radius="<<radius<<endl;

}

void increase(Circle *p){//waffle Circle 이 들어감 따라서 따로 생성자가 만들어지지 않음
    int r=p->getRadius();
    p->setRadius(r+1);// waffle의 값이 31로 변함 따라서 소멸 되지 않음 waffle과 같은 메모리를 씀
}
int main(){
    Circle waffle(30);
    increase(&waffle);
    cout<<waffle.getRadius()<<endl;

}*/

//객체 리턴
/*class Circle
{
    int radius;
public:
    Circle();
    Circle(int r);
    ~Circle();
    double getArea(){return 3.14*radius*radius;}
    void setRadius(int radius){this->radius=radius;}
};

Circle::Circle():Circle(1){}
Circle::Circle(int r){
    this->radius=r;
    cout<<"Creator:radius="<<radius<<endl;

}
Circle ::~Circle(){
    cout<<"Destruct:radius= "<<radius<<endl;
}

Circle getCircle(){
    Circle tmp(30);//radius =30; //radius= 30인 생성자 발생
    return tmp;// 데이터 반환하면서 메모리 소멸 따라서 여기서 Desturct radius =30 발생
}

int main(){
    Circle c;
    cout<<c.getArea()<<endl;

    c=getCircle();//30생성자를 c로 바꿈
    cout<<c.getArea()<<endl;
}
// 1인 원하나 생성 3.14 30 소멸자 30생성자 2826 30소멸자
*/


// 참조 변수 & --> 메모리가 없음
/*class Circle
{
    int radius;
public:
    Circle();
    Circle(int r);
    double getArea(){return 3.14*radius*radius;}
    void setRadius(int radius){this->radius=radius;}
};

Circle::Circle():Circle(1){}
Circle::Circle(int r){
    this->radius=r;
    cout<<"Creator:radius="<<radius<<endl;

}



int main(){
    Circle c;//메모리는 c하나만 만들어짐 radius=1;
cout<<c.getArea()<<endl;
    Circle &refc=c;
    refc.setRadius(10);//c의 radius=10;
    cout<<refc.getArea()<<" "<<c.getArea()<<endl;
}*/
//created=1; 3.14, 314 314

// 참조 함수
/*class Circle
{
    int radius;
public:
    Circle();
    Circle(int r);
    double getArea(){return 3.14*radius*radius;}
    void setRadius(int radius){this->radius=radius;}
};

Circle::Circle():Circle(1){}
Circle::Circle(int r){
    this->radius=r;
    cout<<"Creator:radius="<<radius<<endl;
}

void readRadius(Circle &c){//생성 안됨 함수 안에서 데이터 형식 맞춰서 하면 됨
    int r;
    cout<<"input  integer radius :>>";
    cin>>r;
    c.setRadius(r);//객체 c에 반지름 생성
}

int main(){
    Circle donut;
    readRadius(donut);
    cout<<"donut's area is ="<<donut.getArea()<<endl;

}*/
//created 1; dounut's area is = 3.14*r*r

//avr 함수 만들기



/*bool avrage(int a[],int size,int &avg){
    if(size<=0)
        return false;
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=a[i];
    }
    avg=sum/size;//따로 return 하지 않아도 됨
    return true;

}


int main(){
    int x[]={0,1,2,3,4,5};
    int avg;
    if(avrage(x,6,avg)) cout<<"average is "<<avg<<endl;
    else cout<<"Error"<<endl;


    if(avrage(x,-2,avg)) cout<<"average is"<<avg<<endl;
    else cout<<"Error"<<endl;
}*/











/*// 참조 리턴// 생성자와 소멸자가 실행 안됰
char & find(char s[],int index){
    return s[index];

}
int main(){
    char name[]="Mikey";
    cout<<name<<endl;

    find(name,0)='S';//name을 참조해서 name[0]를 바꿔줌
    cout<<name<<endl;

    char &ref=find(name ,2);
    ref='t';
    cout<<name<<endl;


}*/

// 실습 1
/*void half(double &a){//if (int a)이면 10으로 바뀌고 값이 반환 되지 않음 참조 변수는 데이터 형식이 같아야 함
    a=a/2;
}

int main(){
    double a=20.0;
    half(a);
    cout<<a;
}*/

//실습 2
/*class Circle
{
private:
    int radius;
public:
    Circle();
    Circle(int r);
    ~Circle( ) { }
    int getRadius() { return radius; }
    void setRadius(int radius) { this->radius = radius; }
    void show( ) {cout << "radius = "<< radius<< endl; }
};

Circle::Circle(): Circle(1){ }
Circle::Circle(int r) {
    radius = r;
    cout << "Consructor : " << radius << endl;
}

void increaseBy(Circle &x,Circle &y){
    x.setRadius(x.getRadius()+y.getRadius());
}

int main(){
    Circle x(10),y(5);
    increaseBy(x,y);
    x.show();
}
*/
