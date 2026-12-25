/*------------------------
Auto anahtar sözcüğü
 - C++11 ile dile eklendi
 - C'deki kullanım kaldırıldı ve bu anahtar sözcüğü farklı anlamlar yüklendi.
 - auto ile bildirilen nesneler default init. edilemezler aksi durumda error oluşur.
 Örn: auto a; // error
 - int türünden bir nesnenin adresi auto ile bildirilen bir değişkene atanırsa tür çıkarımı int* türünden yapılır.
 - const nesneler eğer auto ile bildirilen bir nesneye atanırsa o zaman constluk düşer.
 - referans nesneleri eğer auto ile bildirilen bir nesneye atanırsa o zaman referanslık düşer.
 - eğer auto anahtar sözcüğüyle birlikte referans declaratörü birlikte kullanılırsa referanslık da constluk da düşmez.
 Örnekler:
    int x = 35;
    const int y = 67;
    int& r = x;
    const int& r1 = y;
    auto a = 10;
    auto b = 20.6;
    auto c = &x;
    auto& d = y;
    auto e = r;
    auto f = r1;
-------------------------*/
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> iVec = {1, 2, 3};
    for (const auto& i : iVec) {
        std::cout << i << " ";
    }
    return 0;
}
