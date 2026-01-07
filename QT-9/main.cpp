#include <iostream>
#include<cstring>
using namespace std;

/*
class Base {
    int a;
protected:
    void setA(int a) { this->a = a; }
public:
    void showA() { cout << a; }
};
class Derived : protected Base {
    int b;
protected:
    void setB(int b) { this->b = b; }
public:
    void showB() { cout << b; }
};

int main(){
    Derived x;
    x.showB();
}

class Calculator{
public:
    virtual int add(int a,int b);
    virtual int subtract(int a, int b) = 0;
    virtual double average(int a [], int size) = 0;
};

class GoodCalc:public Calculator{
    virtual int add(int a,int b){
        int result;
        result=a+b;
        return result;
    }
    virtual int subtract(int a, int b){
        int result;
        result=a-b;
        return result;

    }
    virtual double average(int a [], int size) {
        int sum =0;
        for(int i=0; i< size;i++){
            sum+=a[i];
        }
        double average;
        average=sum/size;
        return average;

    }
};

int main() {
    int a[] = {1,2,3,4,5};
    Calculator *p = new GoodCalc();
    cout << p->add(2, 3) << endl;
    cout << p->subtract(2, 3) << endl;
    cout << p->average(a, 5) << endl;
    delete p;
}*/


/*
//복사생성자 실습1
class Book {
    char *title; // 문자
    int price; // 가격
public:
    Book(const char* title, int price);
    Book(Book& b);
    ~Book();
    void set(const char* title, int price);
    void show() { cout << title << ' ' << price << "Won" << endl; }

};

Book::Book(const char* title, int price){
    int len=strlen(title);
    this->title=new char[len+1];
    strcpy(this->title,title);
    this->price=price;
}

Book::Book(Book&b){
    this->price=b.price;
    int len= strlen(b.title);
    this->title=new char[len+1];
    strcpy(this->title,b.title);
}

Book::~Book(){
    if(title)
        delete[]title;
}

void Book::set(const char* title, int price){
    this->price=price;
    int len = strlen(title);
    this->title=new char[len+1];
    strcpy(this->title,title);
}



int main(){
    Book cpp("C++",10000);
    Book java = cpp;//복사 생성자 실행
    java.set("Java", 12000);//java만 값이 바뀜
    cpp.show();
    java.show();
}
*/


// 복사생성자 실습 2
/*
int add(int *p,int size ){
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=p[i];
    }
    return sum;
}

int add(int*p,int size, int*b){
    int sum=0;
    for(int i=0; i<size;i++){
        sum=sum+p[i]+b[i];
    }
    return sum;
}

int main(){
    int a[]={1,2,3,4,5};
    int b[]={6,7,8,9,10};
    int c=add(a,5);
    int d=add(a,5,b);
    cout<<c<<endl;
    cout<<d<<endl;
}
*/


