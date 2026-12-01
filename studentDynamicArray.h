// 1. 본인이름학번의 네임스페이스
// -본인이름학번 네임스페이스 예: 이름이 김프로이고 학번이 3727500일 경우 KimPro3727500
// using 지시자는 cpp파일에서는 영역 { block } 안에서 사용, 헤더파일엔 using 지시자는 사용하지 않고 네임스페이스 지정자를 사용합니다.
// -using 지시자 예: { using namespace std; cout << "Enter your id: "; }
// -네임스페이스 지정자 예: std::cout << "Enter your id: ";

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
        studentDynamicArray(int m = 10):n{m}, a{new student[n]}{} //student형
        ~studentDynamicArray(){delete[] a;}
        studentDynamicArray(const studentDynamicArray& copy):n{copy.n}
        {
            if (copy.a)
            {
                a = new student[n];
                for (int i = 0 ; i<n ; ++i)
                    a[i] = copy.a[i]; //*a = *copy.a; //a[0]=copy.a[0] : a의 첫번째 원소의 주소
            }
            else a = nullptr;
        }
        studentDynamicArray& operator=(const studentDynamicArray& copy)
        {
            if(this != &copy) //메모리가 있는 상태
            {
                n = copy.n; 
                delete[] a; //delete추가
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
        studentDynamicArray( studentDynamicArray&& move) noexcept
        :n{move.n},a{move.a}
        {
            move.n = 0; //초기화
            move.a = nullptr; //포인터변수 초기화
        }
        studentDynamicArray& operator=(studentDynamicArray&& move) noexcept //이동할당연산자
        {
            if(this != &move)
            {
                delete[] a;
                n = move.n; a = move.a;
                move.n = 0; move.a = nullptr;
            }
            return *this;
        } 
        student& operator[](int i) //studentDynamicArray안에 student
        {
            if(i < n) //i: 0~n-1
                return a[i];
            else
            {
                std::cout<< "illegal index\n";
                std::exit(1); //0이 아닌 숫자 쓰기
            }
        }
        void printAll() const
        {
            if(a)
            {
                for(int i = 0 ; i < n ; ++i)
                std::cout << a[i]; //a[i] : student형
            }
            else
            {
                std::cout << "no data\n";
            }
        } 

    };
}

