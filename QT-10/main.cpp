#include <iostream>
#include <string>
#include <vector>
using namespace std;
// 함수 중복으로 템플렛 만들기
/*template <class T>
class Mystack{
    int tos;
    T data[100];
public:
    Mystack();
    void push(T element);
    T pop();
    bool isempty();// element가 없는지 확인

};
template <class T>
Mystack<T>::Mystack(){
    this->tos=0;
}
template <class T>
void Mystack<T>::push(T element){
    if(tos>=100){
        cout<< "this data is full"<<endl;
    }
    data[tos++]=element;
}
template <class T>
T Mystack<T>::pop(){
    if(tos<=0){
        cout<< "stack underflow "<<endl;
    }
    return data[--tos];
}

template <class T>
bool Mystack<T>:: isempty(){
    return tos==0;
}

int main(){
    Mystack<int> istack;
    istack.push(3);
    int n=istack.pop();
    cout<<n<<endl;
}*/

//2개의 generac type 선언
/*
template <class T1,class T2>
class Gclass{
    T1 data1;
    T2 data2;
public:
    Gclass();
    void set(T1 a,T2 b);
    void get(T1 &a, T2 &b);
};
template <class T1,class T2>
Gclass <T1,T2> ::Gclass(){
    this->data1 =0;
    this->data2=0;

}
template <class T1,class T2>
void Gclass<T1,T2>::set(T1 a, T2 b){
    this->data1=a;
    this->data2=b;
}
template <class T1,class T2>
void Gclass<T1,T2>::get(T1 &a, T2 &b){
    a=data1;
    b=data2;
}

int main(){
    int a; double b;
    Gclass<int, double>x;
    x.set(2,0.4);
    x.get(a,b);
    cout<<"a="<<a<<'\t'<<"b="<<b<<endl;

    char c; float d;
    Gclass<char,float>y;
    y.set('m',13.5);
    y.get(c,d);
    cout<<"c="<<c<<'\t'<<"d="<<d<<endl;
}*/

//STL//이름 순서
/*int main(){
   vector<string>sc;//문자열 벡터 만들기
    string name;
   cout<<"write five names"<<endl;
    for(int i=0; i<5;i++){
       cout<< i+1<<">>";
        getline(cin,name);
       sc.push_back(name);// 이름 저장하기 sc배열에
    }
    name=sc.at(0);//sc[0]
    for(int i=0;i<5;i++){
        if(name<sc[i]){
            name=sc[i];
        }
    }
    cout<<"the last name is "<<name<<endl;

}*/


//iterator는 constant와 함께 사용하면 수정 불가
/*void printsv(const vector<int> sv){

    vector<int>::const_iterator citer=sv.begin();
    for(; citer!=sv.end();citer++){
        cout<<*citer<<endl;

    }


}
int main(){
    vector<int>sv(8);
    for(int i=0;i<sv.size();i++){
        sv[i]=i+1;
    }
    printsv(sv);
    vector<int>:: const_iterator citer=sv.begin();
    *citer=8;// const 가 들어가면 수정 여전히 불가

    printsv(sv);

}
*/

//vector 초기화
/*int main(){
    vector<int> v(3);
    fill(v.begin(),v.end(),-3);
        vector<int>::iterator it;
    for(it=v.begin();it!=v.end();it++){
            cout<<*it<<endl;
    }
}*/


//vector insert
/*int main(){
    vector<int>v;
    v={10,10,10};
    vector<int>v2;
    v2={40,40};
    v.insert(v.begin()+1,v2.begin(),v2.end());

    int arr[3]={51,52,53};

     v.insert(v.begin(),arr,arr+3);

    for(int i=0;i<v.size();i++){
         cout<<v[i]<<" ";


    }
}*/


//vector sorting // 내림 차순 정렬

int main(){
    vector<int> v={1,2,3,4,5};
    vector<int> ::iterator itr=v.erase(v.begin()+1,v.begin()+3);
    int k= itr-v.begin();
    cout<<k<<endl;
}
