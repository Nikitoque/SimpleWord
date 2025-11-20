#include "EditorWindow.h"


EditorWindow::EditorWindow(int w, int h, const char* t)
    : Fl_Double_Window(w, h, t)
{
    // создаём буфер текста
    textbuf = new Fl_Text_Buffer();

    // создаём редактор
    editor = new Fl_Text_Editor(10, 10, w - 20, h - 20);
    editor->buffer(textbuf);

    end();
}

EditorWindow::~EditorWindow() {
    delete editor;
    delete textbuf;
}


