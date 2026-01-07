/*
using namespace std;
/ sotring 할 때 index를 같이 하는 거
template <class T>
vector<int> index_with_sort(vector<T>& v)
{
    vector<int> index(v.size());
    iota(index.begin(), index.end(), 0);
    sort(index.begin(), index.end(),
         [&v](int t1, int t2) { return v[t1] < v[t2];});
    sort(v.begin(), v.end(),
         [&v](T v1, T v2) { return v1 < v2; });
    return index;
}

// index를 sorting 할때 걍 원소도 함꼐
template <class T>
void sort_with_index(vector<T>&v,vector<int>index){
    int i=0;
    vector<T> temp(v.size());// v의 size만큼 vector을 만듦
    for(auto&item:temp){//item배열을 temp만큼 for문 돌림
        item=v[index[i++]];//item에 하나씩 저장함

    }
    v=temp;//v에 다시 temp를 넣음

}

int main(){
    vector<char> src;
    vector<double> des;
    src.push_back('a');
    src.push_back('d');


    src.push_back('d');

}
// 레퍼랜싱 카운팅
#include <iostream>
#include <memory>

int main()
{
    std::shared_ptr<double> ptr1(new double(123.456));
    std::cout << ptr1.use_count() << std::endl;

    auto ptr2(ptr1);
    std::cout << ptr2.use_count() << std::endl;

    auto ptr3 = ptr2;
    std::cout << ptr3.use_count() << std::endl;

    return 0;
}*/

// 고급 문법
/*#include <filesystem>
#include <iostream>
using namespace std;
namespace fs = std::filesystem;
int main()
{
    filesystem::path p("./insa.txt");
    cout << p << " exist? " << boolalpha << fs::exists(p) << endl;
    cout << p << " file? " << fs::is_regular_file(p) << endl;
    cout << p << " directory? " << fs::is_directory(p) << endl;
}

int main(){
    fs::create_directory("./data");
    fs::create_directory("./data/data_added");
}


int main(){
    fs::path p("./data/data_none/new");
    cout << p << " exist? " << boolalpha << fs::exists(p) << endl;
fs::create_directories(p);
 cout << p << " exist? " <<  fs::exists(p) << endl;
}

int main()
{
    fs::path p("./data/insa2.txt");
    cout << p << " exist? " << boolalpha << fs::exists(p) << std::endl;
    std::error_code err;
    int ret = fs::remove(p, err);
    if ( !err ) { // Success
        std::cout<<"successful: \n";
        if (ret) {
            cout << "file existed and removed\n";
        }
        else{
            cout << "file didn't exist\n";
        }
    }
    else { // Error
        cout <<"unsuccessful: " << err.value() << " " << err.message() << endl;
    }
}

int main(){
    fs::path p("./data/insa.txt");
    cout << p << " exist? " << boolalpha << fs::exists(p) << std::endl;
    fs::remove(p);// insa삭제하기
    cout << p << " exist? " << boolalpha << fs::exists(p) << std::endl;
}*/



/*int main(void)
{
    int score;
    while (true)
    {
        cout << "Input score : ";
        cin >> score;
        //0な졋 킽? score쇫 ▶퀕뇌쭶 assert error!!
        assert(score >= 0);
        cout << "=> score : " << score << endl;
    }
    return 0;
}
#define Assert(expression, message) assert(expression && message)
void positive(int poi)
{
if(poi >0) cout <<poi<<"is positive" << endl;
else Assert(poi > 0, "poi is not positive");
}
int main()
{
int num;
    cout<<"Input a positive number:";
cin >> num;
positive(num);
return 0;
}

//operator 변환 타입
class Int {
    int data;
public:
    Int(int data) : data(data) { }// 호출 됨
    Int(const Int& i) : data(i.data) { }
    operator int() { return data; }// 참조로 안 해도 알아서 참조됨
};
int main() {
    Int x = 3;
    int a = x + 4; //암묵적으로 int( ) 호출
    x = a * 2 + x + 4; //암묵적으로 int( ) 호출
    cout << x << endl;
}


class Temp{
public:
    operator bool() { return true; }
    operator int() { cout << "operator int() Call" << endl; return 10; }
    operator float() { cout << "operator float() Call" << endl; return 20.f; }
};
int main()
{
    int i; float f; Temp t;
    i = t; //int ()
    f = t; //float 자동 됨
    if ( t )
        cout << "implicit call of bool( )" << endl;//bool이 되어서 return true가 됨
}*/

//Explict 형 형변환
/*
class Temp{
          public:
              explicit operator bool() { return true; }
explicit operator int() { cout << "operator int() Call" << endl; return 10; }
};
int main()
{
    int i; Temp t;
    //i = t; //오류
    i = static_cast<int>(t); //명시적 int( ) 호출
    if( t ) //암묵적 그러나 허용
        cout << "implicit call of bool( )" << endl;
            //if( t == true ) //오류
        cout << "implicit call of bool( )"<< endl;
}
*/


//array
#include <iostream>
#include <array>
#include <algorithm>
using namespace std;

/*int main()
{
int arr[] = { 1, 2, 3, 4, 5};
const int n = sizeof(arr)/4;//byte수
array<int, n> A;
//copy(begin(arr), end(arr), A.begin());
copy_n(begin(arr), n, begin(A));
// move(begin(arr), end(arr), A.begin());
for (auto item: A)
cout << item << " ";
}
*/


/*int main()
{
    array<int, 3> arr{1,2,3};
    try{
        int ar[4]={1,2,3,4};
        arr={2,4,6};
        for(auto item:arr){
            cout<<item<<" ";
        }
    }
    catch (const out_of_range& e){
        cout << "out_of_range error:" << e.what() << endl;
    }
}*/
/*
int main() {

    const size_t uiRow = 4;// 정적으로 바꿔줌
    const size_t uiCol = 5;
    array<array<int,uiCol>, uiRow> arValue;// 2차원 배열
    // 숃 ?졣
    for (size_t i = 0; i < uiRow; ++i) {
        for (size_t j = 0; j < uiCol; ++j) {
            arValue[i][j] = i * j;
        }
    }
    // 숃 팿?
    for (const auto& row : arValue) {
        for (const auto& item : row) {
            cout << item << " ";
        }
        cout << endl;
    }
}*/


