#include <iostream>
#include<Windows.h>
#include<stdio.h>

using namespace std;

// 再帰的に賃金を比較する関数
void CompareWages
(
    int hour,
    int recursiveWage,
    int recursiveTotal,
    int fixedWage,
    int fixedTotal,
    bool& hasOvertaken
)
{
    // 出力
    cout << "時間: " << hour
        << " | 再帰時給: " << recursiveWage
        << " | 再帰累計: " << recursiveTotal
        << " | 固定累計: " << fixedTotal;

    // 比較と出力
    if (recursiveTotal > fixedTotal)
    {
        cout << " ← 再帰の方が得\n";

        // 初回だけ逆転メッセージを表示
        ;if (!hasOvertaken)
        {
            cout << "ここで逆転";
            hasOvertaken = true;
        }
    } else
    {
        cout << " ← 固定の方が得\n";
    }

    cout << endl;

    // 再帰終了条件（例：20時間で強制終了）
    if (hour >= 20) return;

    // 次の値を計算
    int nextWage = recursiveWage * 2 - 50;
    int nextRecursiveTotal = recursiveTotal + nextWage;
    int nextFixedTotal = fixedTotal + fixedWage;

    // 再帰呼び出し
    CompareWages(hour + 1, nextWage, nextRecursiveTotal, fixedWage, nextFixedTotal, hasOvertaken);
}

int main()
{
    SetConsoleOutputCP(65001); // Windows で日本語表示のため

    // 初期値
    int hour = 1;
    int recursiveWage = 100;
    int fixedWage = 1226;
    int recursiveTotal = recursiveWage;
    int fixedTotal = fixedWage;

    bool hasOvertaken = false;

    cout << "=== 賃金体系比較プログラム ===\n" << endl;
    cout << "固定時給: " << fixedWage << "円\n" << endl;
    cout << "再帰時給: 初回100円 → 以後「前回×2 - 50」\n" << endl << endl;

    // 再帰呼び出し
    ; CompareWages(hour, recursiveWage, recursiveTotal, fixedWage, fixedTotal, hasOvertaken);

    cout << "\n 比較終了\n" << endl;

    ; return 0;
}