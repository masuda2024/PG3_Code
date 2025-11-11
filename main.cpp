#include <iostream>
#include<Windows.h>
#include<stdio.h>
#include"IShape.h"
#include"Circle.h"
#include"Rectangle.h"


int main(void)
{
    // Windows で日本語表示のため
    SetConsoleOutputCP(65001);
  
    IShape* shape[2];

    shape[0] = new Circle;
    shape[1] = new Rect;

    printf("円の面積:4\n矩形の底辺:2\n矩形の高さ:3\n");

    for (int i = 0; i < 2; i++)
    {
        shape[i]->Size();
        printf("\n");
    }

    for (int i = 0; i < 2; i++)
    {
        shape[i]->Draw();
        printf("\n");
    }
    return 0;
}