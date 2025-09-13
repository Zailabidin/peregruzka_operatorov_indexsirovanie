

#include <iostream>
#include <string>
using namespace std;

//перегрузка оператора индексирование


class TestClass
{
public:

    int& operator[](int index)
    {

        return arr[index];

    };

private:
      int arr[5]{5,44,4,987,69};
};
int main()
{
    setlocale(LC_ALL, "ru");

    TestClass a;
    cout << a[0] << endl;
    a[0]=100;
    cout << a[0] << endl;


    return 0;
}


