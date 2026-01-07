#include <iostream> // 컴퓨터에게 내리는 명령
#include <string> // 문자열 getline 을 사용하기 위함
// 기본 - string.h / cstring--> strcmp strcpy strlen 같은 함수들 사용

using namespace std; // 객체 하나 설정 std로 정의 해주기 너무 귀찮어 이거 안 하면 cout endl등등 할때 마다 std::를 써줘야함

/*
int main() {
    std:: cout<< "gloce nice to meet you "<<endl; // std 객체에 쓸 내용을 정의함

    cout << "Hello, Rectangle!" << endl;// cout=print , <<-= endl= \n

    return 0;
}
/// 주석처리는 c와 같음
double area(int r){// 함수 원형 선언

    return 3.14*r*r;
}
int main(){
    int n=4;
    char c='a';
    cout<<c<<5.5<<'-'<<n<<"hello"<<endl; // 굳이 내가 연산자를 지정해 주지 않아도 알아서 지정해줌
    cout<< area(n); // 함수도 가능함
}


// 변수 읽어 오기
int main(){
    cout<<"input a width >>";
    int width;
    cin >> width; // 키보드로 부터 변수를 읽어 옴 cin 으로 >> 삽입
    cout <<"input a height >>";
    int height;
    cin >> height;
    int area= width*height;
    cout<<"The area is " << area <<"\n";// 줄바꿈일 땐 무조건 endl , "\n" 큰 따옴표를 사용해야함


}




// 문자열 받기
int main(){
    char password[11];
    cout<<"프로그램을 종료하려면 암호를 입력하세요"<<endl;
    while(1){
    cout<<"암호 >> ";
    cin>>password;
    if(strcmp(password,"C++")==0){
        cout<<"프로그램을 정상종료 합니다"<<endl;
        break;

    }
    else{
        cout<<"암호가 틀립니다 ~~"<<endl;
    }
    }
}
// cin은 공백까지 받아오진 못함 -cin.getline(char, int size, '\n')  //or sting을 사용해서 getline (cin, char, '\n')
//예제 7
int main(){
    string song("[Falling in love with you]");
    string elvis("Elvis presley");
    string singer;
    cout<< "The singer who sang" +song +"is"; //+로도 문자열 연결 가능
    cout<< "(hint:The first alphabet is" <<elvis[0]<<")?";

    getline(cin,singer,'\n');

    if(singer==elvis)
        cout<<"Correct";
    else
        cout<<"Wrong The answer is" +elvis <<endl;

}

//실습 1
int main(){
    int n1,n2;
    cout<<"input the price of the products-->";
    cin>>n1;
    cout<<"input the number of the product to buy--> ";
    cin>>n2;
    int total=n1*n2;
    cout<<"Total:"<<total<<endl;

}
*/


// 실습 2
int main(){
    string a[3],max;
    for(int i=0;i<3;i++){
        cout<<"input a string: ";
        getline(cin,a[i],'\n');
    }
    max=a[0];
    for(int i=0; i<3;i++){
        if(max.size()<a[i].size()){
            max=a[i];
        }
    }
    cout<<"the longest of strings is "+max<<endl;

}















