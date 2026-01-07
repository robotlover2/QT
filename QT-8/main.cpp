#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;




// 연산 함수
int cal(int a, int b, char c) {
    switch (c) {
    case '+': return a + b;
    case '-': return a - b;
    case '*': return a * b;
    case '/':
        if (b == 0) throw runtime_error("can`t divid 0.");// run time 오류
        return a / b;
    case '%':
        if (b == 0) throw runtime_error("can`t % 0");// runtime 오류
        return a % b;
    default:
        throw invalid_argument("wrong the calculation.");
    }
}

int main() {
    string input;

    while (true) {
        cout << "? ";
        getline(cin, input);
        if(input=="quit")
            break;



        int findex = input.find(' ');//2
        int findex2 = input.find(' ',findex+2);//연산자까지 뛰어넘은 빈칸 수 //5

        if (findex == string::npos || findex2 == string::npos || findex == findex2) {
            cerr << "Error! example: 34 + 24" << endl;
            continue;
        }

        try {
            string a = input.substr(0, findex);//2개
            string b = input.substr(findex + 1, findex2 - findex - 1);//3에서 5-3-1=1,1개
            string c = input.substr(findex2 + 1);

            int num1 = stoi(a);
            int num2 = stoi(c);
            char d = b[0];

            int result = cal(num1, num2, d);
            cout << num1<<" "<<d<<" "<<num2<<"= "<<result << endl;
        } catch (const invalid_argument&a) {
            cerr << "Error: "<<a.what() << endl;
        } catch (const out_of_range&e) {
            cerr << "Error: out of range ." << endl;
        } catch (const runtime_error& e) {
            cerr << "Error:  " << e.what() << endl;
        }
    }

    return 0;
}
