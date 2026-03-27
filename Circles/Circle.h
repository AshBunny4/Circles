#pragma once
#include <cstdlib>


class Circle
{
public:
	int x = rand() % 256;
	int y = rand() % 256;
	int radius = 20;
	int dirx = 5;
	int diry = 5;
	unsigned char r = rand() % 256;
	unsigned char g = rand() % 256;
	unsigned char b = rand() % 256;
	unsigned char a = 255;
	int gScreenWidth = 800;
	int gScreenHeight = 600;

	void vCircle();

};