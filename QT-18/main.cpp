#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;



class Circle
{
    string _stName;
    int _nRadius;
public:
    Circle(int radius, string name){ _nRadius = radius; _stName = name; }
    double Area(){ return 3.14 * _nRadius * _nRadius; }
    string Name(){ return _stName; }
} ;

vector<Circle> circle;//Circle 배열 만들기
void Delete(vector <Circle>&c, const string & n){
    try{
        if(c.empty()){
            throw 1;
        }
        bool found=false;
        for(auto it=c.begin();it!=c.end();){
            if(it->Name()==n){
                it=c.erase(it);// 삭제후 다시 반환하기
                found=true;// 삭제할 것이 있음

            }
            else{
                ++it;
            }

        }

        if(!found){
            throw 2;
        }
        else {
            throw 3;
        }

    }

    catch(int c){
        if(c==1){
            cout<<"Error"<<c <<":Circle is empty"<<endl;
        }
        else if(c==2){
            cout<<"No Circle found with name"<<n<<endl;
        }
        else{
            cout<<"All Circles are deleted with name "<<n<<endl;
        }
    }// 예외 처리


}

int main()
{ int r,menu; string n,m;
    while(1){
        cout<<"choose menu \n1.Add Circle \n2.Delete Circle\n3.Print \n4.Exit\n\nMenu:";
        cin>>menu;
        switch(menu){
        case 1:
            cout<<"input the radius and name:";
            cin>>r>>n;
            circle.push_back(Circle(r,n));//뒤에 넣어줌
            break;
        case 2:
            cout<<"input the name deleted :";
            cin>>m;
            Delete(circle,m);
            break;
        case 3:
            for(auto &item:circle){
                cout<<item.Name()<<"`s Area is "<<item.Area()<<endl;
            }
            break;

        case 4:
            return 0;
        default:
            cout<<"the Menu is invaild"<<endl;
            break;
        }


    }
}
