#include <iostream> //
#include <random>// random 함수 사용하기
#include <cmath>// 루트 사용
#include <vector>
#include <algorithm>
using namespace std;



struct KPOINT{
    int x;
    int y;
};

class POINT{
    int size;// 점들을 넣을 배열의 크기
    int maxrange,minrange;
    KPOINT*points;// x와 y가 들어간 포인터
    vector<double> distances;// 거리 배열 만들기
    random_device rd; // non-deterministic generator 난수 생성기
    mt19937 gen; // to seed mersenne twister 랜덤 시트 초기화
public:
    POINT ()
        :gen(rd()),size(0),maxrange(0),minrange(0)// 초기 설정 완료
    {// 객체
    }
    ~POINT(){// 소멸자
        delete[] points;
    }
    double distance(const KPOINT&p1, const KPOINT&p2){//p1과 p2의 xy값을 고정 시키고 p1과 p2의 값을 참조함
        return sqrt(pow((p1.x-p2.x),2)+pow((p1.y-p2.y),2));//sqrt는 루트 pow는 제곱 (a,2) a^2을 만듦
    }// 점들의 거리 구하기

    void ALLdistance();
    void printmaxmin();

    friend istream& operator >>(istream&stream,POINT& a);

};

//>> 연산자 함수 iostream 사용하기
istream& operator >>(istream&stream,POINT& a){
    cout<<"size>>";
    stream>>a.size;
    cout<<"maxrange>>";
    stream>>a.maxrange;
    cout<<"minrange>>";
    stream>>a.minrange;
    if(a.maxrange<a.minrange){
        swap(a.maxrange,a.minrange);
    }

   a.points=new KPOINT[a.size];// 동적 할당

    uniform_int_distribution<> distx(a.minrange,a.maxrange);// 범위 지정해서 random 돌리기
    uniform_int_distribution<> disty(a.minrange,a.maxrange);

    for(int i=0; i<a.size;++i){
        a.points[i].x=distx(a.gen);//gen 으로 난수 초기화 한후 난수 생성함
        a.points[i].y=disty(a.gen);
    }// 배열에 점들 넣기 완료
    a.ALLdistance();
    a.printmaxmin();
    return stream;
}


void POINT::ALLdistance(){// 최대 최솟값 구하기
    for(int i=0;i<size-1;++i){
        for(int j=i+1; j<size;++j){
            double dis=distance(points[i],points[j]);// 거리
            distances.push_back(dis);// 거리 배열 만들기
        }
    }


}


void POINT::printmaxmin(){
    if(distances.empty()){
        cout<<"no distances"<<endl;
        return ;
    }

    double max=distances.at(0), min=distances.at(0);
    vector<double>::iterator it;
    for(it=distances.begin();it!=distances.end();it++){
        if(max<*it)
            max=*it;
        if(min>*it)
            min=*it;

    }
    cout<<"maximum of distances is >>"<<max<<endl;
    cout<<"mininum of distances is >>"<<min<<endl;

}



int main()

{
    POINT it;
    cin>>it;

}
