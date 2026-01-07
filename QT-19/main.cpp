
// 피보나치 수열
#include <iostream>
#include <omp.h>
#include <math.h>
#include <chrono>
/*using namespace std;
int Fibonacci(int n)
{
    int x,y;
    if(n<2)
        return n;
    else
    {
        x = Fibonacci(n-1);
        y = Fibonacci(n-2);
        return (x+y);
    }
}
int main()
{
    const int nMAX = 41;
    int i = 0, nFibNumber[nMAX] = { 0 };
    timespec oStart, oEnd;
    clock_gettime(CLOCK_MONOTONIC, &oStart);
    for(i=1; i<nMAX; i++)
    {
        nFibNumber[i] = Fibonacci(i);
    }
    clock_gettime(CLOCK_MONOTONIC, &oEnd);
    //갛쇯 팿?
    cout << "Ellapased Time : " << 1e3*(oEnd.tv_sec - oStart.tv_sec) +  (oEnd.tv_nsec - oStart.tv_nsec) / 1e6 << " ms" << endl;
    //피보나치 수열 출력
    cout << "Fibonacci No : ";
    for(int i=1; i<nMAX; i++)
/*using namespace std;
int Fibonacci(int n)
{
    int x,y;
    if(n<2)
/*using namespace std;
int Fibonacci(int n)
{
    int x,y;
    if(n<2)
        return n;
    else
    {
        x = Fibonacci(n-1);
        y = Fibonacci(n-2);
        return (x+y);
    }
}
int main()
{
    const int nMAX = 41;
    int i = 0, nFibNumber[nMAX] = { 0 };
    timespec oStart, oEnd;
    clock_gettime(CLOCK_MONOTONIC, &oStart);
    for(i=1; i<nMAX; i++)
    {
        nFibNumber[i] = Fibonacci(i);
    }
    clock_gettime(CLOCK_MONOTONIC, &oEnd);
    //갛쇯 팿?
    cout << "Ellapased Time : " << 1e3*(oEnd.tv_sec - oStart.tv_sec) +  (oEnd.tv_nsec - oStart.tv_nsec) / 1e6 << " ms" << endl;
    //피보나치 수열 출력
    cout << "Fibonacci No : ";
    for(int i=1; i<nMAX; i++)
        cout << nFibNumber[i] << " ";
    return 0;
}



*/
//병렬 프로그램을 사용하면 시간을 줄일 수 있음
/*{
    int x,y;

        return n;
    else
    {
        x = Fibonacci(n-1);
        y = Fibonacci(n-2);
        return (x+y);
    }
}
int main()
{
    const int nMAX = 41;
    int i = 0, nFibNumber[nMAX] = { 0 };
    timespec oStart, oEnd;
    clock_gettime(CLOCK_MONOTONIC, &oStart);
    for(i=1; i<nMAX; i++)
    {
        nFibNumber[i] = Fibonacci(i);
    }
    clock_gettime(CLOCK_MONOTONIC, &oEnd);
    //갛쇯 팿?
    cout << "Ellapased Time : " << 1e3*(oEnd.tv_sec - oStart.tv_sec) +  (oEnd.tv_nsec - oStart.tv_nsec) / 1e6 << " ms" << endl;
    //피보나치 수열 출력
    cout << "Fibonacci No : ";
    for(int i=1; i<nMAX; i++)
        cout << nFibNumber[i] << " ";
    return 0;
}



*/
//병렬 프로그램을 사용하면 시간을 줄일 수 있음
/*{
    int x,y;

        cout << nFibNumber[i] << " ";
    return 0;
}



*/
//병렬 프로그램을 사용하면 시간을 줄일 수 있음


/*
using namespace std;
int Fibonacci(int n){
    int x,y;

    if(n<2)
        return n;
    else
    {
        x = Fibonacci(n-1);
        y = Fibonacci(n-2);
        return (x+y);
    }
}*/
/*int main()
{
    const int nMAX = 41;
    int i = 0, nFibNumber[nMAX] = { 0 };
    timespec oStart, oEnd;
    clock_gettime(CLOCK_MONOTONIC, &oStart);

#pragma omp parallel //병렬화시키기
    {
#pragma omp for
    for(i=1; i<nMAX; i++)

        nFibNumber[i] = Fibonacci(i);
    }
    clock_gettime(CLOCK_MONOTONIC, &oEnd);
    //시간 출력
    cout << "Ellapased Time : " << 1e3*(oEnd.tv_sec - oStart.tv_sec) +  (oEnd.tv_nsec - oStart.tv_nsec) / 1e6 << " ms" << endl;
    //피보나치 수열 출력
    cout << "Fibonacci No : ";
    for(int i=1; i<nMAX; i++)
        cout << nFibNumber[i] << " ";
    return 0;
}

int main()
{
    const int nMAX = 41;
    int i = 0, nFibNumber[nMAX] = { 0 };
    timespec oStart, oEnd;
    clock_gettime(CLOCK_MONOTONIC, &oStart);
#pragma omp parallel
    {
#pragma omp for schedule(auto) //static, dynamic중에 골라서 함
        for(i=1; i<nMAX; i++) { nFibNumber[i] = Fibonacci(i); }
    }
    clock_gettime(CLOCK_MONOTONIC, &oEnd);
    //시간 출력
    cout << "Ellapased Time : " << 1e3*(oEnd.tv_sec - oStart.tv_sec) +
  (oEnd.tv_nsec - oStart.tv_nsec) / 1e6 << " ms" << endl;
}*///1220ms
/*
int main()
{
    const int nMAX = 41;
    int i = 0, nFibNumber[nMAX] = { 0 };
    timespec oStart, oEnd;
    clock_gettime(CLOCK_MONOTONIC, &oStart);
#pragma omp parallel
    {
#pragma omp single private(i) //single 사용
        for(i=1; i<nMAX; i++){
#pragma omp task
         nFibNumber[i] = Fibonacci(i);
        }
    }

    clock_gettime(CLOCK_MONOTONIC, &oEnd);
    //시간 출력
    cout << "Ellapased Time : " << 1e3*(oEnd.tv_sec - oStart.tv_sec) +
                                       (oEnd.tv_nsec - oStart.tv_nsec) / 1e6 << " ms" << endl;
}*/
//782.9 ms




/*
//task 병렬화

using namespace std;
int Fibonacci(int n){
    int x,y;

    if(n<2)
        return n;
    else
    {
#pragma omp task shared(x)
        x = Fibonacci(n-1);
#pragma omp task shared(y)
        y = Fibonacci(n-2);
#pragma omp taskwait
        return (x+y);
    }
}


    const int nMAX = 41;
    int i = 0, nFibNumber[nMAX] = { 0 };
    timespec oStart, oEnd;
    clock_gettime(CLOCK_MONOTONIC, &oStart);
#pragma omp parallel
    {
#pragma omp single private(i)
        for(i=1; i<nMAX; i++)
        { nFibNumber[i] = Fibonacci(i);

        }
}
    clock_gettime(CLOCK_MONOTONIC, &oEnd);
    //시간 출력
    cout << "Ellapased Time : " << 1e3*(oEnd.tv_sec - oStart.tv_sec) +
 (oEnd.tv_nsec - oStart.tv_nsec) / 1e6 << " ms" << endl;
}
*/

//스레드 갯수 세기

/*
using namespace std;
int main()
{
    const int nMAX = 100;
    int i, nppData[nMAX][4];
    for (i=0; i<nMAX;i++){
        for(int i=0; i<4; i++)
            nppData[i][i]=0;
    }
// omp 스레드 갯수 지정
    omp_set_num_threads(4);

#pragma omp parallel //병렬화시키기
    {
#pragma omp for schedule(auto)// 고정식
        for(i=0; i<nMAX; i++)

            nppData[i][omp_get_thread_num()]=i;// thread index
    }
    for(i=0; i<nMAX; i++){
        cout<<nppData[i][0] <<" "<<nppData[i][1]<<" "<<nppData[i][2]<<" "<<nppData[i][3]<<endl;
    }
    return 0;
}*/




//parallel  task
/*
using namespace std;
int main(){
    int i=0;
#pragma omp parallel firstprivate(i)
    {
#pragma omp single
    while(i++<100)
    {
#pragma omp task
        printf("index %d , thread %d\n",i,omp_get_thread_num());
    }

}
}*/



//atomic


/*
#include <thread>
using namespace std;

int main(int argc, char *argv[]){
    int nThreadcount=0;
#pragma omp parallel num_threads(10)
    {

        /*pragma omp atomic
         //생략 되면 출력이 하나가 적어짐

        nThreadcount++;
    }
    printf("NUM of the Threads :%d\n",nThreadcount);
    return 0;

}*/
#include <thread>
int npA[2] = { 1, 1 };
#pragma omp threadprivazte(npA)
int main()
{
    npA[1] = 2;
#pragma omp parallel num_threads (4)
    {
        printf("npA[0] : %d, npA[1] : %d\n", npA[0], npA[1]);
    }
    printf("\n");


    npA[0] = 3;
#pragma omp parallel num_threads (4)
    {
        npA[1] = 4;
        printf("npA[0] : %d, npA[1] : %d\n", npA[0], npA[1]);
    }
    printf("\nnpA[0] : %d, npA[1] : %d\n", npA[0], npA[1]);
}




}



