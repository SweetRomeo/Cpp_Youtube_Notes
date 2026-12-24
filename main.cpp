/*------------------------
Referanslar
- lvalue references(int&, double&, float&)
 - Assembly düzeyinde referanslarla pointerlar arasında herhangi bir fark yoktur.
 - Pointerlar bir nesneden koparılıp başka bir nesneyi gösterebilirler ancak referanslarda böyle
 bir söz konusu değildir.
 - Pointerlar default init. edilebilirler ancak referanslar default init. edilemezler. Bu doğrudan sentaks hatasıdır.
 - Pointer to pointer varken reference to reference yoktur.
 - const referencelar rvalue ile ilk değer alabilirler çünkü burada bir geçici nesney atama işlemi söz konusudur.
- rvalue references(int&&, double&&, float&&)
 - rvalue referencelar rvalue nesneler ile hayatına başlarlar.
 - Bu referanslar C++11 ile dile eklenmiştir. İleride ele alacağımız taşıma semantiği konusuyla doğrudan ilgilidir.
-------------------------*/
#include <iostream>

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}


int main()
{
    int&& r = 10;
    int a = 34;
    const int& c = 10;// int temp = 10;
    // const int& c = temp;
    std::cout << r << std::endl;
    return 0;
}
