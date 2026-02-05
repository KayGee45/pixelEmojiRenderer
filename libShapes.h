#ifndef LIBSHAPES_H_INCLUDED
#define LIBSHAPES_H_INCLUDED

#include "libEmoticon.h"
static constexpr colour DEFAULT_COLOUR = {0, 0, 255};
static constexpr colour DEF_R_COLOUR = {0, 0, 0};
class Circle
{
public:
    Circle();
    Circle(int intRow, int intCol, double dblRadius, colour recColour);
    void illustrate(Emoticon& objImage);
    // Class constants.
    static const int DEFAULT_ROW = 0;
    static const int DEFAULT_COL = 0;
    static constexpr double DEFAULT_RADIUS = 100.0;

private:
    // Helper function.
    double distance(int intR1, int intR2, int intC1, int intC2) const;
    // Attributes/State/Member variables.
    int _row;
    int _col;
    double _radius;
    colour _colour;
};


class Rectangle {
public:
    Rectangle();
    Rectangle(int intStartRow, int intStartCol, int intWidth, int intHeight, colour recColour);
    Rectangle(const Rectangle& other);
    void show(Emoticon& objImage) const;

    static const int STARTROW = 0;
    static const int STARTCOL = 0;
    static const int WIDTH = 0;
    static const int HEIGHT = 0;

private:
    int _startR;
    int _startC;
    int _width;
    int _height;
    colour _recColour;
    bool isInRange(int value, int min, int max) const;
};

#endif // LIBSHAPES_H_INCLUDED
