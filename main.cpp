#include <iostream>
#include<Windows.h>
#include<stdio.h>


using namespace std;

class Enemy
{
public:
    //状態の更新
    void Update();
    
    //接近
    void Approach();
    
    //攻撃
    void Attack();
    
    //退却
    void Withdrawal();
    //関数ポインタテーブル
    static void (Enemy::* table[])();
private:
    //関数テーブルのインデックス
    int index = 0;
};

void Enemy::Approach()
{
    cout << "敵が接近！\n" << endl;
}

void Enemy::Attack()
{
    cout << "敵が攻撃！\n" << endl;
}

void Enemy::Withdrawal()
{
    cout << "敵が退却！\n" << endl;
}



void Enemy::Update()
{
    // 関数テーブルから関数を実行
    (this->*table[index])();

    cout << "次の状態に移行 (1: はい、 0: いいえ)\n";
    int input;
    cin >> input;

    if (input == 1) 
    {
        index = (index + 1) % 3;
    }
}

//メンバ関数ポインタテーブル
void (Enemy::* Enemy::table[])() =
{
    //インデックス0
    &Enemy::Approach,
    
    //インデックス1
    &Enemy::Attack,
    
    //インデックス2
    &Enemy::Withdrawal
};

int main(void)
{
    // Windows で日本語表示のため
    SetConsoleOutputCP(65001);
  
	Enemy enemy;
    while (1)
    {
		enemy.Update();
    }

    return 0;
}