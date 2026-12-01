#include <iostream>
using namespace std;

int main() {
	int a=0;
	while(1){
	cout<< "입력할 구구단의 단수를 입력해주세요(2 ~ 9, 종료는 0)\n";
	if(cin>>a){}
	else { 
	cout<<"다시입력하십시오문자열은 안됩니다\n";
	cin.clear();
	cin.ignore();
	continue;
	}
	if (a>=2 && a<=9){
		for (int i =1; i<=9; i++){
		cout<<a<<"x"<<i<<"="<<a*i<<"\n";
	} 	
	}else if (a==0){
	cout<<"구구단 프로그램을 종료합니다.";
	break;
	}else{
	 cout<<"올바른 값을 입력해주세요(입력값: 0, 2~9)";
	}	
    }
  }

