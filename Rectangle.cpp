#include"Rectangle.h"

void Rect::Size()
{
	answer = wide * height;
}

void Rect::Draw()
{
	printf("矩形の面積:%d\n", answer);
}