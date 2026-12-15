#include<iostream>
using namespace std;

char before(char x){
	char check;
    if(x>=66 && x<=90)
    {
        check=x-1;
    }
    else
    {
        check='0';
    }
    
    if(x=='A')
    {
        check=x+25;
    }
    return check;
}

int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
