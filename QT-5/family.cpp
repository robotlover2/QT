#include "family.h"
#include <string.h>
#include <iostream>
using namespace std;
Family::Family(string name,int size){
    this->name=name;
    this->size=size;
    p=new Person[size];// 동적 배열 할당
}// family 생성자 선언

void Family::setName(int index, string name){//특정 가족 구성원 이름 설정
    if(index>=0 && index<size){
        p[index].setName(name);
    }
}

void Family::show(){
    cout<<name<<"'s family has"<<size<<"like:"<<endl;
    for(int i=0;i<size;i++){
        cout<<p[i].getName()<<"\t";
    }
    cout<<endl;
}

Family::~Family(){
    delete[]p;
}
