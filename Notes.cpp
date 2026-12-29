/*------------------------
constexpr
- Sabit ifadesiyle değer alabilir aksi durumda error oluşur.
- const türün bir parçasıdır ancak constexpr değildir.
- constexpr her zaman nesnenin kendisini const yapar. Örneğin:
constexpr int* ptr = &g;
ifadesinde ptr nesnesinin kendisi const özellik gösterir. Ancak onun yerine const olsaydı o zaman ptr değil
*ptr const olacaktır.
- constexpr fonksiyonlar eğer sabit ifadesiyle çağrılıyor ise o zaman programın derleme zamanında sonuç elde edilir.
Bu durumda programın çalışma zamanına ek bir maliyet söz konusu olmaz.
#include <iostream>
#include <vector>

int g = 10;

constexpr bool isEven(int val) {
    return val % 2 == 0;
}

int main()
{
    if (isEven(2)) {
        std::cout << g << std::endl;
    }
    else {
        std::cout << g << std::endl;
    }
    return 0;
}
-------------------------*/
#include <iostream>
#include <vector>

int g = 10;

constexpr bool isEven(int val) {
    return val % 2 == 0;
}

int main()
{
    int x = 10;
    if constexpr (isEven(x)) {
        std::cout << g << std::endl;
    }
    else {
        std::cout << g << std::endl;
    }
    constexpr const int *ptr = &g;
    return 0;
}
