/*------------------------
void* tan int* a doğrudan dönüşüm yoktur.
Tür dönüştürme operatörü mutlaka kullanılmalıdır.

- auto anahtar sözcüğünün anlamı C++11 ile değişti ve C'de neredeyse hiç
kullanılmayan bu anahtar sözcük tür çıkarımı için kullanılmaya başlandı.

auto a = 10.5; // double türü olarak belirlendi.

- C'deki gibi structure tag enum tag gibi bildirimlerin yapılmasına gerek yoktur.

- C'de aynı enumların içerisindeki nesneler aynı isimde olamaz ancak enum classlar bu sorunu
çözer. Bu sayede enum nesnelerine scope resolution operatörü ile erişilebilir.

- C'de yazıların türü char [] türü iken C++'ta yazıların türü const char[] türüdür.
-------------------------*/
#include <iostream>

enum class Color {
    Red, Yellow, Pink, Purple
};

enum class TrafficLight {
    Green, Yellow, Red
};

int main()
{
    auto str = "Berke";
    return 0;
}
