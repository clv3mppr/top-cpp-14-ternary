#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
int main(){int a,b;if(!(cin>>a>>b))return 1;int maximum=a>b?a:b;cout<<"Максимум: "<<maximum<<'\n'<<(a>b?"Больше первое число":(a<b?"Больше второе число":"Числа равны"))<<'\n';}
