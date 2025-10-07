#include <iostream>
#include <list>
#include <string>
#include<Windows.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(65001);

    // --- 1970年（西日暮里なし・高輪ゲートウェイなし）---
    list<string> lst1970
    {
        "Tokyo", "Kanda", "Akihabara", "Okachimachi", "Ueno", "Uguisudani",
        "Nippori", "Tabata", "Komagome", "Sugamo", "Otsuka", "Ikebukuro",
        "Mejiro", "Takadanobaba", "Shin-Okubo", "Shinjuku", "Yoyogi",
        "Harajuku", "Shibuya", "Ebisu", "Meguro", "Gotanda", "Osaki",
        "Shinagawa", "Tamachi", "Hamamatsucho", "Shimbashi", "Yurakucho"
    };


    printf("%c\n", lst1970);

    cout << "1970" << endl;
    for (const string& name : lst1970)
    {
        cout << name << endl;
    }

    // --- 2019年（西日暮里あり・高輪ゲートウェイなし）---
    list<string> lst2019 = lst1970;

    for (auto it = lst2019.begin(); it != lst2019.end(); ++it)
    {
        if (*it == "Nippori") 
        {
            ++it;
            lst2019.insert(it, "Nishi-Nippori");
            break;
        }
    }

    cout << "\n2019" << endl;
    for (const string& name : lst2019)
    {
        cout << name << endl;
    }
    printf("%c\n", lst2019);

    // --- 2022年（西日暮里＋高輪ゲートウェイあり）---
    list<string> lst2022 = lst2019;

    for (auto it = lst2022.begin(); it != lst2022.end(); ++it)
    {
        if (*it == "Shinagawa")
        {
            ++it;
            lst2022.insert(it, "Takanawa Gateway");
            break;
        }
    }

    cout << "\n2022" << endl;
    for (const string& name : lst2022)
    {
        cout << name << endl;
    }

    printf("%c\n", lst2022);

    return 0;
}