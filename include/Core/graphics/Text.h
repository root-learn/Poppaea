#pragma once

#ifndef TEXT_H
#define TEXT_H

#include <windows.h>
#include <gl/gl.h>

namespace Core{
    class App;

    class Text{

    private:
        App *app;
        bool light;

    public:
        HFONT hfont;
        GLuint fontBase;

        Text();
        Text(App *app);
        void showText();
    };
}

#endif