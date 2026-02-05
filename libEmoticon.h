#ifndef UJIMAGE_H_INCLUDED
#define UJIMAGE_H_INCLUDED

#include <string>

enum StatusCode
{
    ERROR_RANGE = -1,
    SUCCESS
};

struct colour
{
    int intRed;
    int intGreen;
    int intBlue;
};

class Circle; // Forward declaration.

class Emoticon
{
// Public namespace.
public:
    Emoticon(); // Deafult (No-Args) Constructor.
    Emoticon(int intRows, int intCols); // Parameterised Constructor.
    Emoticon(const Emoticon& objOriginal); // Copy constructor.
    ~Emoticon(); // Destructor.

    // Accessors and Mutators.
    int getRows() const;
    int getCols() const;
    void setPixel(int intRow, int intCol, colour recPixel);
    std::string toPMM() const;
    void drawCircle();
    void drawImage();
    void drawRectangle();
    // Class constants.
    static const int ROWS = 680;
    static const int COLS = 480;
    static const int MIN_ROWS = 2;
    static const int MIN_COLS = 2;

// Private namespace.
private:
    // Helper/utility/ancillary functions.
    void alloc(int intRows, int intCols);
    void clone(const Emoticon& objOriginal);
    void dealloc();
    void enforceRange(int intValue, int intMin, int intMax) const;
    // State (member variables).
    int _rows;
    int _cols;
    colour** _image;
    // Composition
    Circle* _illustrator;


#endif // UJIMAGE_H_INCLUDED
