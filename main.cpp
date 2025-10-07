#include <iostream>
#include <list>
#include <string>
#include<Windows.h>

//using namespace std;


template <typename Type>



Type Min(Type a, Type b) 
{
    ///関数テンプレート
    
    // int
    if (a > b) 
    {
        return static_cast<int>(b);
    } else 
    {
        return static_cast<int> (a);
    }

    // float
    if (a > b)
    {
        return static_cast<float>(b);
    } else
    {
        return static_cast<float> (a);
    }

    // double
    if (a > b)
    {
        return static_cast<double>(b);
    } else
    {
        return static_cast<double> (a);
    }
}




int main()
{
    SetConsoleOutputCP(65001);

    //計算と結果出力
    printf("%d\n", Min<int>(128, 256));
    printf("%f\n", Min<float>(52.5f, 55.0f));
    printf("%lf\n", Min<double>(3.14159265, 2.7182818281));


    return 0;
}