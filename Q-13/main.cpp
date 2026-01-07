#include <iostream>

using namespace std;


// class Box
class Box{
    double length, width, height;
    bool isEmpty;
public:
    Box(double w, double i, double h):length{i},width{w},height{h}{// default 값으로 넣어짐
        isEmpty=true;// bool로 0으로 들어감
    }
    Box():length{0},width{0},height{0}{
        isEmpty=true;
    }
    double getVolume()const{
        return length*width*height;
    }
    // 1번  class 내에 연산이 가능 하도록 + 연산 중복 함수를 만들자 단 멤버 함수로
    Box operator+(const Box&b);
    //2번 == 연산자 사용
    bool operator==(const Box&a)const;// 멤버 함수로 만듦

    //3번 printbox로 출력하기
    friend void  printBox(const Box&a);//friend 함수를 사용해서 a.printBox가 아닌 걍 printBox로 되도록설정
};
//1번
Box Box::operator+(const Box&b){//b에 b 들어가고 c class 로 값만 저장됨
    Box out;
    out.height=height+b.height;
    out.length=length+b.length;
    out.width=width+b.width;
    return out;// a와 b는 변화 하지 않음

}
//2번
bool Box::operator==(const Box&a)const{
    if(!isEmpty&&!a.isEmpty){
        return a.getVolume()==getVolume();//부피 비교함
    }
    return false;
}



//3번
void printBox(const Box&a){
    cout<<"Box Length:"<<a.length<<endl;
    cout<<"Box Width:"<<a.width<<endl;
    cout<<"Box Heigth:"<<a.height<<endl;
    cout<<"Box Volume:"<<a.getVolume()<<endl;
}



int main()
{
    Box a(10,10,10),b(20,20,20),c;
    c=a+b;
    cout<<boolalpha<<(a==b)<<endl;// 0/1을 boolalpha로 true/faulse로 바꿈

    printBox(a);

}
