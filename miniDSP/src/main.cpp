#include "Display.h"
#include "Encoder.h"
#include "Menu.h"
#include "Settings.h"

void setup()
{
    Display.begin();
    Encoder.begin();
    Settings.begin();
    Menu.begin();
}

void loop()
{
    Encoder.update();
    Menu.update();
    Display.update();
}