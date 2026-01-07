#include <iostream>
#include <string>
using namespace std;
//class배열 포인터
/*
class Circle {
    int radius;
public:
    Circle():Circle(1){}
    Circle(int r){radius=r;}
    double getArea();
    void setRadius(int r){radius=r;}
};
double Circle::getArea(){
    return 3.14*radius*radius;
}
int main(){
    Circle circleArray[3];//Circle(int r)도 아니고 바로 내용을 채울수 없음
    //배열의 요소 객체 멤버에 접근
    circleArray[0].setRadius(10);// Circle CircleArray[3]={Circle(10),Circle(20),Circle()};// 배열 초기화도 가능
    circleArray[1].setRadius(20);
    circleArray[2].setRadius(30);
    // 배열
    for(int i=0;i<3;i++){
        cout<<"Circle"<<i<<"'s Area is"<<circleArray[i].getArea()<<endl;
    }

    //포인터 변수로
    Circle *p;// p는 class 포인터
    p=circleArray;//circleArray[0]주소값을 가지게 됨
    for(int i=0; i<3;i++){
        cout<<"Circle"<<i<<"'s Area is"<<p->getArea()<<endl;
        p++;
    }
}*/

// 동적 할당  new int  로 선언 받는다.  int *p=new int //이런식으로 받음->delete p 로 반환
/*class Circle {
    int radius;
public:
    Circle():Circle(1){}
    Circle(int r){radius=r; cout<<"Created radius="<<radius<<endl;}
    ~Circle(){cout<<"Delete radius="<<radius<<endl;}
    double getArea();
    void setRadius(int r){radius=r;}
};
double Circle::getArea(){
    return 3.14*radius*radius;
}
int main(){
    Circle *p, *q;
    p=new Circle;
    q=new Circle(30);

    cout<<p->getArea()<<endl<<q->getArea()<<endl;
    delete p;
    delete q;

}*/


// This 객체  포인터 --> 변수 이름 구분, 객체가 자기 주소 return 할 때 Sample


// \n\n string 배열
/*int main(){
    string names[5];
    for(int i=0;i<5;i++){
        cout<<"name>>";
        getline(cin,names[i],'\n');
    }
    string letter=names[0];
    for(int i=0; i<5;i++){
        if(letter<names[i])
            letter=names[i];
    }
    cout<<"The lastest name is "<<letter<<endl;
}*/

// 회전하는 문자열
/*int main(){
    string s;
    cout<<"Input string "<<endl;
    getline(cin,s,'\n');
    int len=s.length();//문자열 길이 함수
    for(int i=0; i<len;i++){
        string first=s.substr(0,1);//맨앞의 문자1개만 받음
        string sub=s.substr(1,len-1);//나머지 문자들 받기
        s=sub+first;//두 문자열 연결하여 새로운 문자열 만들기
        cout<<s<<endl;
    }
}*/

//문자열 찾고 바꾸기

/*int main()
{
    string s;
    cout<<"input several strings the end character is '&' "<<endl;
    getline(cin,s,'&');
    cin.ignore();//&뒤에 엔터키의 값 buffer에서 없애기

    string fd;
    cout<<endl<<"find: ";
    getline(cin,fd,'\n');

    string rp;
    cout<<"replace: ";
    getline(cin,rp,'\n');

    int startindex=0;
    while(true){
        int fIndex=s.find(fd,startindex); //문자가 시작 되는 시점
        if(fIndex==-1)
            break;//찾는 문자열이 s에 없음
        s.replace(fIndex,fd.length(),rp);// 변경할 문자열을 바꿈
        startindex=fIndex+rp.length();//여기서  다시 문자가 시작되는 시점을 찾아라

    }
    cout<<s<<endl;
}

*/

/*//실습 1
class Sample{
    int *_npData;
    int _nSize;
public:
    Sample(){ _npData=0; _nSize=0;}// 처음에 메모리 반환 확인 작업
    void Read(int nSize);
    int Big ();
    void Write();
    ~Sample();

};
void Sample::Read(int nSize){
    if(_npData)
        delete[]_npData;
    _nSize=nSize;// nSize 값 넣어줌

    _npData=new int[nSize];//포인터로  배열 만듦  굳이 Circle로 만들 필요 없지
    for(int i=0; i<nSize;i++){
        cin>>_npData[i];
    }


}

void Sample::Write(){
    if(_npData==0)
        return;

    for(int i=0; i<_nSize;i++)
        cout<<_npData[i]<<' ';
    cout<<endl;
}

int Sample::Big(){
    int max=0;
    max=_npData[0];
    for(int i=0; i<_nSize;i++){
        if(_npData[i]>max)
            max=_npData[i];

    }
    return max;
    cout<<"The big No. is "<< s.Big()<<endl;

}

Sample::~Sample(){
    if(_npData)
        delete[]_npData;
}

int main(){
    Sample s;
    s.Read(5);
    s.Write();
}
*/

// 실습 2

