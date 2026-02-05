#include "libEmoticon.h"

#include <iostream>

using namespace std;

int main()
{
    Emoticon objImage(500, 500);// Constructor is automatically called.
    objImage.drawCircle();
    cout << objImage.toPMM() << endl; // Calling the member function toPPM.
    return StatusCode::SUCCESS;
}
