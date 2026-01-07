#include <iostream>
// 기말 c++
using namespace std;
// 예외처리- try catch
/*int main(){
int num, sum, average=0;
     while (1){

        cout<<"input the sum ";
        cin>>sum;
        cout<<"input the number";
        cin>>num;
        try{
            if(num<=0)
                throw "negative";
            else
                average=sum/num;
        }
        catch(const char*s){
            cout<<"ERROR:"<<s<<endl;
            average=0;
            continue;
        }
        cout<<"the average is "<<average<<endl;

     }

}



*/


// c파일 사용하기
/*
//cPP-> c를 가져 올때
extern "C" int get();

int main(){
    int a,b;

    a=get();
    b=get();
    cout<<a*b<<endl;

}
*/

// 람다식 사용하기
/*
#include <vector>
#include <algorithm> //for _each를 위함

int main(){
    int total=1;
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(4);
    v.push_back(8);
    // 전부 다 곱하기
    for_each(v.begin(),v.end(),[&](int i){total*=i;});//가져온 원소들을 참고 & iterator 로 받으니깐 해서 i로 넣은 다음에 total에 집어넣음
    cout<<total<<endl;


}*/


// 람다식 저장및 호출
/*#include <string>
int main(){
    auto love=[](string a, string b){cout<<"l love "<<b<<"than"<<a<<endl;}; // 에도 꼭 세미콜론 잊지 않기
    love("you", "i");
    love("loodles","Mando");

}*/

// 람다식 함수 만들기
/*int main(){
    double pi=3.14;
    auto calc=[pi](int r)->double{return pi*r*r;};
    cout<<calc(3)<<endl;
}*/


//capture 확인
/*
int main(){
    int i=8;
    auto func=[=]( ){
        int j=2;
        auto m=[&](){cout<<i/j<<endl;};
        m();//m이 실행 됨
    };// 세미콜론 잊지 않기

    func();//m을 호출하고
}*/
/*#include <vector>
int main()
{vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    for(auto &x:v){
        ++x;
    }

    for(auto x:v){
        cout<<x<<" ";
    }
}*/



//멀티 스레딩
/*#include <thread>
class Task{
public:
    void execute(string command){
        for(int i=0; i<5; i++)
            cout<<command<<"::"<<i<<endl;

    }
};
int main(){
    Task* taskptr=new Task();//동적할당으로 taskptr을 만듦
    thread th(&Task::execute, taskptr, "Sample Task");// 객체가 있어야지만 함수가 실행 됨

    th.join(); // thread가 될때 까지 기다림
    delete taskptr;

}
*/


//멀티스레딩
/*
#include <thread>
class counter{
    int _nID, _nItr;
public:
    counter(int id, int nitr):_nID(id),_nItr(nitr){}

    void operator()()//const//
    {
        for(int i=0; i<_nItr; ++i){
            cout<<"Conter"<<_nID<<"has value"<<i<<endl;
        }
        _nItr++;// 13이 나옴
    }

    int Itr(){return _nItr;}//실제로는 12만 const 때문에
};


int main(){
    cout.sync_with_stdio(true);
    //thread t1(counter(1,20));// operator로 작용시키기

    counter c(2,12);
    thread t2(c);// 복사본이라서 12를 const로 받아옴

    //thread t3(counter(3,10));

    //t1.join();
    t2.join();
    cout<<"Itr="<<c.Itr()<<endl;
    //t3.join();
    return 0;
}*/



/*

//멀티 스레딩 lock / unlock// lock_guard
#include <mutex>// lock이랑 unlock 걸어줄 때 필요함
#include <thread>
class counter{
    int _nID, _nItr;
    static mutex _omutex;
public:
    counter(int id, int nitr):_nID(id),_nItr(nitr){}

    void operator()()const//
    {
        //_omutex.lock();
        for(int i=0; i<_nItr; ++i){
            //_omutex.lock();
           lock_guard<mutex>lock(_omutex);// lock과 unlock을 한번에 가능
            cout<<"Conter"<<_nID<<"has value"<<i<<endl;
            //_omutex.unlock();
        }
        //_omutex.unlock();
    }

    int Itr(){return _nItr;}
};
mutex counter::_omutex;// 선언하기

int main(){
    cout.sync_with_stdio(true);
    thread t1(counter(1,20));// operator로 작용시키기

    counter c(2,12);
    thread t2(c);// 복사본이라서 12를 const로 받아옴

    thread t3(counter(3,10));

    t1.join();
    t2.join();
    //cout<<"Itr="<<c.Itr()<<endl;
    t3.join();
    return 0;
}*/


// 멀티스레딩 // unique lock
/*#include <thread>
#include <mutex>
class counter{
    int _nID, _nItr;
   static timed_mutex _mutex;
public:
    counter(int id, int nitr):_nID(id),_nItr(nitr){}

    void operator()()const//
    {
        for(int i=0; i<_nItr; ++i){
            unique_lock<timed_mutex>lock(_mutex,chrono::milliseconds(200));// 200ms동안 기다리기
            if(lock){

            cout<<"Conter"<<_nID<<"has value"<<i<<endl;
            }
            else{
                // 200ms동안 기다리지 않음
            }
        }

    }

    int Itr(){return _nItr;}
};
timed_mutex counter::_mutex;

int main(){
    cout.sync_with_stdio(true);
    thread t1(counter(1,20));// operator로 작용시키기

    counter c(2,12);
    thread t2(c);// 복사본이라서 12를 const로 받아옴

    thread t3(counter(3,10));

    t1.join();
    t2.join();
    //cout<<"Itr="<<c.Itr()<<endl;
    t3.join();
    return 0;
}*/

// 멀티스레딩 condition variable
/*
#include <mutex>
#include <thread>
#include <condition_variable>
//외부로 빼서 선언

mutex _mutex;
condition_variable mcond;

void dothework(){
    cout<<"processing shared data"<<endl;//4번

}

void waitingForWork(){
    cout<<"Worker: wating for work"<<endl;
    unique_lock<mutex>lock(_mutex);// 하나 lock 을 걸어 놓고 1번
    mcond.wait(lock);// set data에 lock  걸릴 때 까지 기다림
    dothework();//3번
    cout<<"work done"<<endl;//5번

}

void setDataReady(){
    cout<<"Sender: Data is Ready"<<endl;//2번
    mcond.notify_one();
}


int main(){
    cout<<endl;
    thread t1(waitingForWork);
    thread t2(setDataReady);
    t1.join();
    t2.join();

}

*/



//멀티 스레딩 condition variable 2

/*#include <mutex>
#include <condition_variable>
#include <thread>
#include <string>
mutex m;
condition_variable cv;
string dat;
bool ready=false, processed=false;

void worker_thread()
{
    unique_lock<mutex>lock(m);
    cv.wait(lock,[]{return ready;});//main으로 부터 lock과 ready=true 가 되는 순간을 기다림

    cout<<"Worker thread is processsing data\n";
    dat+="after processing";

    processed=true;
    cout<<"Worker thread signals data processing conpleted\n";
    lock.unlock();//lock 해제
    cv.notify_one();
}




int main(){
    thread th(worker_thread);
    dat="Example data";
    {
        lock_guard lock(m);
        ready=true;
        cout<<"main() signals data ready for processing \n";

    }
    cv.notify_one();



{
    unique_lock lock(m);
    cv.wait(lock,[]{return processed;});

}
cout<<"Back in main()data="<<dat<<endl;
th.join();
}*/



//고급문법 sort with index
/*#include <numeric>// iota 할 때 필요함
#include <algorithm>
#include <vector>

template <class T>// 템플릿으로 만듦
vector<int> index_with_sort(vector<T>&v){//벡터 함수
    vector<int> index(v.size());//v의 크기를 받아서 다시 vector로 만듦
    iota(index.begin(),index.end(),0);//index에 index크기 만큼 숫자 넣기
    //index 정리부터
    sort(index.begin(),index.end(),[&v](int t1, int t2){return v[t1]<v[t2];}); //인덱스를 포함한 t1<t2면 t1부터 정리해라

    //값 정리
    sort(v.begin(), v.end(),[&v](T v1, T v2){return v1<v2;});//값 적은 것 부터 차례로  정리

    return index;//index vector을 다시 반환

}

template<class T>
void sort_with_index(vector<T>&v,vector<int>index){
    vector<T> temp(v.size());//옮길 temp 필요
    int i=0;
    for(auto &item:temp){
        item=v[index[i++]];//item을 v에 재정렬된 인덱스의 값들을 넣어줌
    }
    v=temp; // v에 옮겨줌
}
int main(){
    vector<char> src;
    vector<double> des;

    src.push_back('a');
    src.push_back('d');
    src.push_back('b');
    src.push_back('c');


    des.push_back(0.1);
    des.push_back(0.4);
    des.push_back(0.2);
    des.push_back(0.3);

    vector<int> idx=index_with_sort(src);
    sort_with_index(des,idx);// idx와 des의 인덱스들이 맞아야 함
    for(auto &item: src){
        cout<<item<<endl;
    }


    for(auto &item :des){
        cout<< item<<endl;
    }


}*/


/*
// 스마트 포인터
#include <memory>
int main(){
    shared_ptr<double> ptr1(new double(123.456));
    cout<<ptr1.use_count()<<endl;


    auto ptr2(ptr1);
    cout<<ptr2.use_count()<<endl;

    auto ptr3=ptr2;
    cout<<ptr3.use_count()<<endl;
}*/


//operator 연산자 중복
/*
class myclass{
public:
    int value;
    myclass(int val):value(val){}


    bool operator!()const
    {
        return value==0;
    }
};


int main(){
    myclass obj1(4);
    myclass obj2(0);


    if(!obj1){//0일 때 true임
        cout<<"obj1 is zero";
    }

    else if (!obj2){
        cout<<"obj2 is zero";
    }
}
*/




// 파일 경로
#include <filesystem>
namespace fs=filesystem;
/*
int main(){
    /*fs::directory_iterator itr(fs::current_path());

    while(itr!=fs::end(itr)){
        const fs::directory_entry &entry =*itr;
        cout<<entry.path()<<endl;
        itr++;
    }

    for(const fs::directory_entry& entry: fs::directory_iterator(fs::current_path())){
        cout<<entry.path()<<endl;



    }
}
*/
/*
int main(){
    for(const fs::directory_entry&entry :fs::recursive_directory_iterator(fs::current_path()/"data")){
        cout<< entry.path()<<endl;

    }
}
int main(){
    fs::path p("/.data/data_added");
    error_code err;
    fs::remove(p,err);
    cout<<err.message()<<endl;

    fs::remove_all(p);

}*/


//assert
#include <cassert>
/*#define Assert(expression,message)assert(expression&&message);//Assert로 쓴건 assert로 행해짐

void positive(int poi){
    if(poi>0)cout<<poi<<"is positive number"<<endl;
    else Assert(poi>0,"poi isn`t positive number");
}
int main(){
    positive (5);
    positive(-2);

}*/
/*
class Int{
    int data;
public:
    Int(int data):data(data){}
    Int(const Int&i):data(i.data){}

    operator int(){return data;}

};

int main(){
    Int x=3;
    int a=x+4;

    x=a*2+x+4;

    cout<<x<<endl;
}*/

//Explicit 변환자
class Temp {
public:
    explicit operator bool(){return true;}
    explicit operator int (){cout<<"operator int ()call"<<endl; return 10;}

};

int main(){
    int i; Temp t;

    //i=t; 오류가 발생함 t explicit라 따로 설정

    i=static_cast <int> (t);//명시적 호출로 바꿔야함

    if(t)// 암묵적으로 허용해줌
        cout<<"implicit call of bool"<<endl;

    //if(t==true) 얘도 문제있음



}

