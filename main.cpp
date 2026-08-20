#include "include/Core/App.h"
// #include "include/Text.h"
// #include "include/Event.h"
#include "include/Object.h" //object just for etst render

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR pCmdLine, int nCmdShow){

    Core::App app(hInstance, hPrevInstance, pCmdLine, nCmdShow);
    app.renameWindow("Poppea");
    app.resizeWindow(840, 680);
    app.showWindow();

    return 0;
}

// cl main.cpp src/Core/App.cpp src/Core/WindowsManage.cpp src/Core/Input.cpp src/Core/Event.cpp src/Core/graphics/Text.cpp src/Core/graphics/Texture.cpp gdi32.lib opengl32.lib glu32.lib user32.lib kernel32.lib && main.exe