/*------------------------
Function Overloading(Fonksiyon yüklemesi)
- Fonksiyonlar aynı isim alanında bulunuyorsa ve geri dönüş değeri hariç parametrik yapıları birbirinden farklı
ise o zaman function overloadingten söz edilebilir.
Overloading olan ve olmayan çeşitli durumlar:
class Ber {
public:
    void func(int);
};

void func(double); // Overloading

typedef int Integer;

void foo(Integer);
void foo(int); // redeclaration


void bar(std::int64_t);
void bar(int);

void f1(int);
void f1(const int);

void f2(const int*);
void f2(int*); // const overloading

void f3(int* const);
void f3(int *);

- Overloading kuralları
- Bu kurallar sayesinde bir fonksiyon diğer overloadlara karşı üstünlük kurabilir ancak
bu durum gerçekleşmezse o zaman ambiguity oluşur.
- 1-) Exact Match(Tam uyum): Hem fonksiyona gönderilen argüman hem de fonksiyonun parametresi aynı ise buna tam uyum denir.
- 2-) Promotion(Yükseltme): Bu ancak belli türlerden belli türlere widing conversion olmasıyla mümkündür.
float -> double, bool, short -> int (Integral Promotion)
- 3-) Standart conversion: Herhangi bir türden herhangi bir türe yapılan dönüşümler.
- 4-) Variadic fonksiyonlar: Standart conversiondan bile daha kötüdür.
-------------------------*/
#include <cstdint>
#include <iostream>

void f(long double) {
    std::cout << "f(double)\n";
}
void f(int) {
    std::cout << "f(int)\n";
}
void f(float) {
    std::cout << "f(float)\n";
}


int main()
{
    f(10.5); // Exact match
    return 0;
}
