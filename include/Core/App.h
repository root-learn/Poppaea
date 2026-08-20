#pragma once

#ifndef ENGINES_H
#define ENGINES_H

#include <windows.h>
#include <cstring>
#include <gl/gl.h>
#include <gl/glu.h>

#include "graphics/Texture.h"
#include "Event.h"
#include "../Object.h"


namespace Core{

    class App;
    class Input;
    class Window;
    class Text;

    class App{

        private:

        public:

            bool isCloseWindow;
            
            Input *input;
            Event *event;
            Text *text;
            Window *window;
            Texture texture;

            App(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR pCmdLine, int nCmdShow);

            int showWindow();
            void resizeWindow(int width, int height);
            void renameWindow(char *name);

    };

}

#endif
