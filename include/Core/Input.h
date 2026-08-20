#pragma once

#ifndef INPUT_H
#define INPUT_H

#include <windows.h>
// #include "../math/Vec3.h"

namespace Core{
    class App;
    class Input{
    private:
        Core::App *app;

        LRESULT HandleMessage(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);

    public:
        Input(Core::App *app);
        static LRESULT WINAPI CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam);

    };
}

#endif