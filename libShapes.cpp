#include "libShapes.h"

#include <cmath>

Circle::Circle() // Constructor chaining.
: Circle(DEFAULT_ROW, DEFAULT_COL, DEFAULT_RADIUS, DEFAULT_COLOUR)
{
}

Circle::Circle(int intRow, int intCol, double dblRadius, colour recColour)
{
    _row = intRow;
    _col = intCol;
    _radius = dblRadius;
    _colour = recColour;
}

void Circle::illustrate(Emoticon& objImage)
{
    for(int r = 0; r < objImage.getRows(); r++)
    {
        for(int c = 0; c < objImage.getCols(); c++)
        {
            if(distance(r, _row, c, _col) <= _radius)
            {
                objImage.setPixel(r, c, _colour);
            }
        }
    }
}

double Circle::distance(int intR1, int intR2, int intC1, int intC2) const
{
    return sqrt(pow(intR1 - intR2, 2) + pow(intC1 - intC2, 2));
}

Rectangle::Rectangle()
    : Rectangle(STARTROW, STARTCOL, WIDTH, HEIGHT, DEFAULT_COLOUR) {}

Rectangle::Rectangle(int intStartRow, int intStartCol, int intWidth, int intHeight, colour recColour)
    : _startR(intStartRow), _startC(intStartCol), _width(intWidth), _height(intHeight), _recColour(recColour) {}

Rectangle::Rectangle(const Rectangle& other)
    : _startR(other._startR), _startC(other._startC), _width(other._width), _height(other._height), _recColour(other._recColour) {}

bool Rectangle::isInRange(int value, int min, int max) const {
    return (value >= min && value <= max);
}

void Rectangle::show(Emoticon& objImage) const {
    for (int r = _startR; r < _startR + _height && r < objImage.getRows(); r++) {
        for (int c = _startC; c < _startC + _width && c < objImage.getCols(); c++) {
            objImage.setPixel(r, c, _recColour);
        }
    }
}

