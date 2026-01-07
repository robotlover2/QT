#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream fin("c:\\windows\\system.ini");
    if(!fin) {
        cout << "error c:\\windows\\system.ini " << endl;
        return 0;
    }
    string line;
    while(getline(fin,line)){
        cout<<line<<endl;
    }
}
