/*----------------------------------
namespace bildirimleri:
- Global isim alanında using namespaceleri genellikle kullanılmamalıdır.
- header file içerisinde using namespace asla yapılmalıdır.
- Bunun alternatifi olarak kullanılmak istenen araç doğrudan using bildirimi
ile kullanılabilir.
using std::cout;
-----------------------------------*/
#include <iostream>
#include <algorithm>

int count = 0;

using std::cout;


int main() {
    using namespace std;
    cout << "Count: " << count << std::endl;
    return 0;
}
