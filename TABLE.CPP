#include<iostream>
using namespace std;
int main(){
	int a,i = 1, sum  = 0;
	cout<< "Enter the Number of the table" ;
	cin >> a;

	while (i <= 10){
		sum = a * i;
		cout << sum << endl;
		i++;
	}
	return 0;
}

//ctrl + alt + n