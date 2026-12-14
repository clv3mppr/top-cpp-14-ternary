#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Нулевая скидка даёт sum*0/100=0, сумма не меняется.
// На ровно 5000 действует 5%, поскольку условие 10% строгое: sum>5000.
int main(){long long price,quantity,paid;if(!(cin>>price>>quantity))return 1;
if(quantity<1){cout<<"Количество должно быть не меньше 1\n";return 0;}
long long sum=price*quantity;int percent=0;
if(sum>5000){percent=10;}else if(sum>1000){percent=5;}
long long due=sum-sum*percent/100;
cout<<"Сумма: "<<sum<<", скидка "<<percent<<"%, к оплате: "<<due<<'\n';
if(!(cin>>paid))return 1;
if(paid>=due){cout<<"Оплата прошла\nСдача: "<<paid-due<<" руб\n";}else{cout<<"Недостаточно средств: ещё "<<due-paid<<" руб\n";}
cout<<"Категория: "<<(due>4000?"существенная скидка":"обычная покупка")<<'\n';}
