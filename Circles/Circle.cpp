#include "Circle.h"
void Circle::vCircle()
{
	radius = rand() % 10 + 2;
	x = rand() % (gScreenWidth - radius * 2);
	y = rand() % (gScreenHeight - radius * 2);
	
}