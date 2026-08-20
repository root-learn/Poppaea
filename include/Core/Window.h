#pragma once

#ifndef WINDOW_H
#define WINDOW_H

#include <windows.h>
#include <gl/gl.h>
#include <gl/glu.h>
#include <cstring>
#include "Input.h"
#include "graphics/Text.h"
#include "WindowsManager.h"

namespace Core{

    class App;

    class Window : public WindowsManager{

    private:

    public:
        WNDCLASSA wc;
        HINSTANCE hInstance;
        HINSTANCE hPrevInstance;
        LPSTR pCmdLine;
        HWND hwnd;
        MSG msg;
        int nCmdShow;

        HDC hdc;
        HGLRC hrc;

        App *app;

        Window(App *app, HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR pCmdLine, int nCmdShow);
        ~Window();

        bool create();
        void destroy();
        void refresh();

        void renameWindow(char *name);
        void resizeWindow(int width, int height);
    };

}
#endif