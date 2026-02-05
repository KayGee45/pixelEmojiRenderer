#include "libEmoticon.h"
#include "libShapes.h"

#include <cassert>
#include <cstdlib>
#include <iostream>
#include <sstream>

using namespace std;

Emoticon::Emoticon() : Emoticon(ROWS, COLS) // Constructor chaining.
{
}

Emoticon::Emoticon(int intRows, int intCols)
{
    alloc(intRows, intCols);
}

Emoticon::Emoticon(const Emoticon& objOriginal)
: Emoticon(objOriginal._rows, objOriginal._cols)
{
    clone(objOriginal);
}

Emoticon::~Emoticon()
{
    dealloc();
}

void Emoticon::drawCircle()
{
    _illustrator->illustrate(*this); // Lifecycle management: delegation.
}

string Emoticon::toPMM() const
{
    stringstream ssPPM;
    ssPPM << "P3" << endl
          << _cols << ' ' << _rows << endl
          << 255 << endl;
    for(int r = 0; r < _rows; r++)
    {
        for(int c = 0; c < _cols; c++)
        {
            ssPPM << _image[r][c].intRed << ' '
                  << _image[r][c].intGreen << ' '
                  << _image[r][c].intBlue << ' ';
        }
        ssPPM << endl;
    }
    return ssPPM.str();
}

void Emoticon::alloc(int intRows, int intCols)
{
    _rows = intRows;
    _cols = intCols;
    _image = new colour*[_rows];
    for(int r = 0; r < _rows; r++)
    {
        _image[r] = new colour[_cols];
        for(int c = 0; c < _cols; c++)
        {
            _image[r][c] = {0, 0, 0};
        }
    }
    // Lifecycle management: creation.
    _illustrator = new Circle(_rows / 2, _cols / 2, 100, {255, 192, 203});
}

void Emoticon::clone(const Emoticon& objOriginal)
{
    assert(_image != nullptr && objOriginal._image != nullptr);
    for(int r = 0; r < _rows; r++)
    {
        for(int c = 0; c < _cols; c++)
        {
            _image[r][c] = objOriginal._image[r][c];
        }
    }
}

void Emoticon::dealloc()
{
    assert(_image != nullptr);
    for(int r = 0; r < _rows; r++)
        delete [] _image[r];
    delete [] _image;
    // Lifecycle management: destruction.
    delete _illustrator;
}

void Emoticon::enforceRange(int intValue, int intMin, int intMax) const
{
    if(intValue < intMin || intValue > intMax)
    {
        cerr << intValue << " must be in [" << intMin << ", " << intMax << "]" << endl;
        exit(ERROR_RANGE);
    }
}

void Emoticon::drawImage()
{
      drawCircle();
      drawRectangle();
}
void Emoticon::drawRectangle()
{

}
int Emoticon::getRows() const
{
    return _rows;
}

int Emoticon::getCols() const
{
    return _cols;
}

void Emoticon::setPixel(int intRow, int intCol, colour recPixel)
{
    enforceRange(intRow, 0, _rows - 1);
    enforceRange(intCol, 0, _cols - 1);
    _image[intRow][intCol] = recPixel;
}
