#include <iostream>
#include <iomanip> //бібліотека для більшої кількості знаків після коми
using namespace std;

float createFibonacciNum(int i) {
	if (i == 0) return 0;
	else if (i == 1) return 1;
	else return createFibonacciNum(i-1) + createFibonacciNum(i - 2);
}
float Fibonacci(int len) {
	return createFibonacciNum(len - 1) / createFibonacciNum(len - 2);
}

int main(){
	cout << fixed << setprecision(12); //12 знаків після коми
	cout << Fibonacci(30);
}