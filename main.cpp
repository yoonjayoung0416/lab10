// 1. 본인이름학번의 네임스페이스
// -본인이름학번 네임스페이스 예: 이름이 김프로이고 학번이 3727500일 경우 KimPro3727500
// using 지시자는 cpp파일에서는 영역 { block } 안에서 사용, 헤더파일엔 using 지시자는 사용하지 않고 네임스페이스 지정자를 사용합니다.
// -using 지시자 예: { using namespace std; cout << "Enter your id: "; }
// -네임스페이스 지정자 예: std::cout << "Enter your id: ";

// 2. 클래스1.h: 지난 실습에서 만든 클래스1 사용

// 3. 클래스1DynamicArray.h: 클래스1Array 클래스 정의
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 
// private 멤버변수 선언: 크기를 나타내는 int형 n, 클래스1형을 가리키는 포인터
// public 멤버함수 정의
// -생성자, 소멸자, 복사생성자, 복사=연산자, 이동생성자, 이동=연산자, []연산자오버로딩
// -printAll: 배열이 있을 경우 배열을 순차적으로 표준스트림으로 출력

// 4. main.cpp: 테스트
// 1의 본인이름학번의 네임스페이스안에 printVector클래스1DynamicArray 함수를 정의하세요. 
// 리턴은 없고, 매개변수는 클래스1DynamicArray std::vector이고, 
// for구문을 이용하여 원소를 하나씩 클래스1DynamicArray의 printAll함수를 이용해 출력하고, size와 capacity도 출력하세요.

// -main
// 클래스1DynamicArray형 객체1,2,3 선언
// 클래스1DynamicArray형 객체1을 원하는 값으로 초기화 ([]연산자 이용), 클래스1DynamicArray형 객체1에서 printAll함수를 호출
// 클래스1DynamicArray형 객체2에 클래스1DynamicArray형 객체1을 복사 할당, 클래스1DynamicArray형 객체2에서 printAll함수를 호출
// 클래스1DynamicArray형 객체3에 클래스1DynamicArray형 객체2를 이동 할당, 클래스1DynamicArray형 객체2에서 printAll함수를 호출

// 클래스1DynamicArray형 std::vector 선언, printVector클래스1DynamicArray 함수 호출
// 클래스1DynamicArray형 std::vector에 push_back()으로 클래스1DynamicArray형 객체1 복사 후, printVector클래스1DynamicArray 함수 호출
// 클래스1DynamicArray형 std::vector에 push_back()으로 클래스1DynamicArray형 객체1 이동 후, printVector클래스1DynamicArray 함수 호출
// 클래스1DynamicArray형 객체1에서 printAll함수를 호출

#include "studentDynamicArray.h"
#include <vector>

namespace yjy2372032
{
    void printVectorStudentDynamicArray(std::vector<studentDynamicArray> v) //vector안에 array생성
    {
        for(const auto& vi : v)
            vi.printAll();
        std::cout << v.size() << "/" << v.capacity() << std::endl;
    } //vector안에 하나하나의 array가 원소

}

int main()
{
// 클래스1DynamicArray형 객체1,2,3 선언
// 클래스1DynamicArray형 객체1을 원하는 값으로 초기화 ([]연산자 이용), 클래스1DynamicArray형 객체1에서 printAll함수를 호출
    using namespace yjy2372032;
    studentDynamicArray a1{2},a2,a3; //a1은 2개
    a1[0] = student{"Kim",1234567,100};
    a1[1] = student{"lee",2345678,99};
    std::cout << "a1:\n"; a1.printAll();

// 클래스1DynamicArray형 객체2에 클래스1DynamicArray형 객체1을 복사 할당,
// 클래스1DynamicArray형 객체2에서 printAll함수를 호출
    a2 = a1;
    std::cout << "a2:\n"; a2.printAll();

// 클래스1DynamicArray형 객체3에 클래스1DynamicArray형 객체2를 이동 할당,
// 클래스1DynamicArray형 객체2에서 printAll함수를 호출
    a3 = std::move(a2); //a2를 이동해서 a3에 집어넣음. a2는 비어있게 됨
    std::cout << "a3:\n"; a3.printAll();
    
    std::cout << "a2:\n"; a2.printAll(); //a2확인 no data

    std::vector<studentDynamicArray> v; 
    printVectorStudentDynamicArray(v); //v안에는 아직 아무 값도 없음
    //array형의 studentDynamicArray를 넣어줌
    
    v.push_back(a1); //vector에 원소가 하나 생김
    printVectorStudentDynamicArray(v); 
    
    v.push_back(std::move(a1)); //push back으로 이동 
    printVectorStudentDynamicArray(v);//a1에 있는 값을 v로 이동. a1은 값 없어짐
    a1.printAll();

    return 0;

}