#include <iostream>

using namespace std;
//14장 실습 1
/*
int sum(int a, int b){
    if(a>b||a<0||b<0){
        throw "Exception raised!";
    }
    return (b-a+1)*(a+b)/2;//등차수열의 합
}
int main()
{
    try{

        cout << sum(2,5) << endl;
        cout<<sum(7,3)<<endl;
        cout<<sum(-1,5)<<endl;
    }
    catch(const char *s){
        cout<<s<<endl;

    }

    return 0;
}*/
extern "C" int get();// 선언은 외부에서

int main(){
    int n1=get();
    int n2=get();
    cout<<"the multiplication is"<<n1*n2<<endl;
}
