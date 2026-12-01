// 3. 클래스1DynamicArray.h: 클래스1Array 클래스 정의
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 
// private 멤버변수 선언: 크기를 나타내는 int형 n, 클래스1형을 가리키는 포인터
// public 멤버함수 정의
// -생성자, 소멸자, 복사생성자, 복사=연산자, 이동생성자, 이동=연산자, []연산자오버로딩
// -printAll: 배열이 있을 경우 배열을 순차적으로 표준스트림으로 출력
#include "student.h"

namespace yjy2372032
{
    class studentDynamicArray
    {
        int n;
        student* a;
    public:
        //개수를 초기화하여 m에 할당, [개수] 
        studentDynamicArray(int m = 10):n{m}, a{new student[n]}{} //student형
        //소멸자
        ~studentDynamicArray(){delete[] a;}
        studentDynamicArray(const studentDynamicArray& copy):n{copy.n}
        {
            if (copy.a)
            {
                a = new student[n]; //메모리만듦
                for (int i = 0 ; i<n ; ++i) //배열이므로 for구문
                    a[i] = copy.a[i];
            }
            else a = nullptr;
        }
        //복사할당연산자
        studentDynamicArray& operator=(const studentDynamicArray& copy)
        {
            if(this != &copy) //this가 copy와 같지 않을때(=메모리가 있는상태)
            {
                n = copy.n; 
                delete[] a; //현재 나의 메모리 지우고 새롭게 복사해옴
                if (copy.a)
                {
                    a = new student[n];
                    for (int i = 0 ; i<n ; ++i)
                        a[i] = copy.a[i]; 
                }
                 else a = nullptr;
            }
            return *this;
        }
        //이동생성자
        studentDynamicArray( studentDynamicArray&& move) noexcept
        :n{move.n},a{move.a}
        {
            move.n = 0; //초기화
            move.a = nullptr; //포인터변수 초기화
        }
        //이동할당연산자
        studentDynamicArray& operator=(studentDynamicArray&& move) noexcept //이동할당연산자
        {
            if(this != &move) //이동하려는 애가 this와 같지 않을때만 이동가능
            {
                delete[] a; //현재 this의 메모리 지움
                n = move.n; a = move.a;
                move.n = 0; move.a = nullptr;
            }
            return *this;
        } 
       
        student& operator[](int i) // 매개변수는 index i
        {
            if(i < n) //i범위: 0~n-1
                return a[i];
            else
            {
                std::cout<< "illegal index\n";
                std::exit(1); //0이 아닌 숫자 쓰기
            }
        }
        //printAll: 배열이 있을 경우 배열을 순차적으로 표준스트림으로 출력
        void printAll() const
        {
            if(a)
            {
                for(int i = 0 ; i < n ; ++i)
                std::cout << a[i]; //a[i] : student형 *student.h에서 출력연산자 오버로딩필요
            }
            else
            {
                std::cout << "no data\n";
            }
        } 

    };
}

