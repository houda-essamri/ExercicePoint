#include "Point.h"
#include<iostream>
#include<math.h>
using namespace std;

Point::Point(float x, float y)
{
	this->x = x;
	this->y = y;

}

void Point::afficher()
{
	cout << "("<<this->x << "," << this->y << ")" << endl;
}

float Point::distance(Point B)
{	
	float f = sqrt(pow((B.x - this->x), 2) + pow((B.y - this->y), 2));
	return f;
}

