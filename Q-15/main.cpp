#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
/*
int main()
{
    double pi=3.14;
    auto calc=[=](int r){return r*r*pi;};
                cout<<"Area:"<<calc(3)<<endl;
}
*/

int main(){
    vector<int> v={1,2,3,4,5};
    for_each(v.begin(),v.end(),[](int n){cout<<n<<endl;});// 외부리스트의 인자는 없음 단
}
