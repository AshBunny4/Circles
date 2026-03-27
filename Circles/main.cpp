/*
    Start shape drawing file
*/

#include <iostream>
#include "Framework.h"
#include <vector>
#include "Circle.h"


// Variables with global scope - do not rename them, feel free to change values though

// Screen dimensions
int gScreenWidth{800};
int gScreenHeight{600};

// Delay to slow things down
int gTimeDelayMS{10};


using namespace std;

int main()
{
	cout << "Hello circles" << endl;

	vector<Circle> vCircle;
	vCircle.push_back(Circle());

	bool Max_circle;
	bool colision = false;

	// Initialise


	while (UpdateFramework())
	{

		colision = false;

		if (IsButtonPressed(EButton::eRight)) {

			colision = true;
		}

		for (size_t i = 0; i < vCircle.size(); i++)
		{
			// draw the circle
			// move the circle

			if (vCircle[i].x <= 0 || vCircle[i].x + vCircle[i].radius * 2 >= gScreenWidth)
			{

				vCircle[i].dirx = -vCircle[i].dirx;

				colision = true;

			}
			if (vCircle[i].y <= 0 || vCircle[i].y + vCircle[i].radius * 2 >= gScreenHeight)
			{

				vCircle[i].diry = -vCircle[i].diry;

				colision = true;

			}


			ChangeColour(vCircle[i].r, vCircle[i].g, vCircle[i].b, vCircle[i].a);
			// Draws a circle at 100,200 with radius 20
			DrawCircle(vCircle[i].x, vCircle[i].y, vCircle[i].radius);

			vCircle[i].x += vCircle[i].dirx;
			vCircle[i].y += vCircle[i].diry;

			//// detect if the circle is colliding with the right
			////edge of the screen

		}
		if (colision && vCircle.size() < 100){
			vCircle.push_back(Circle());
		}
	}

	cout << "Bye bye" << endl;

	return 0;
}
