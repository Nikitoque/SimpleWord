#include "EditorWindow.h"
#include <FL/fl.H>

int main(int argc, char** argv)
{
    EditorWindow win(600, 400, "Editor Test");
    win.show(argc, argv);
    return Fl::run();
}