#include <iostream> 
//전처리 지시자
//cout, endl은 iostream에 정의되어있는 함수이다.
//<iostream>드래그 후 F12를 누르면 함수가 정의된 것을 볼 수 있다.
//std_begin - std_end 까지 함수가 정의되어있는것을 볼 수 있다.


/*
c++에서 함수를 사용하고자 한다면
반드시 그 함수의 원형을 미리 정의하여야 합니다.
*/
//';' = 종결자의 역할을 한다

using namespace std;
//만약 위 문장이 없을 경우 cout, endl에 std::를 붙여줘야 정상적으로 컴파일된다.
//ex std::cout, std::endl
//using namespace std를 미리 정의하고 뒤에는 생략하겠다.


int main() {
	//c++ 코드에는 반드시 main의 이름을 가지고 있는 함수가 있어야 한다.
	cout << "Hello, World!" << endl;
	//cout = 다음에 나오는 내용을 콘솔창에 출력하라
	//endl = 줄 바꿈
	// << = 데이터의 방향을 나타낸다 (endl)줄을 바꿀건데, (Hello, World)라는 문구를 (cout)출력시켜줘

	return 0;
}