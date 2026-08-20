#include "../../include/Core/App.h"
#include "../../include/core/Input.h"
#include "../../include/Core/graphics/Text.h"
#include "../../include/Core/Window.h"

Core::App::App(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR pCmdLine, int nCmdShow){
    this->isCloseWindow = false;
    this->input = new Input(this);
    this->event = new Event;
    this->window = new Window(this, hInstance, hPrevInstance, pCmdLine, nCmdShow);
    this->text = new Text(this);
}

void Core::App::renameWindow(char *name){
    window->renameWindow(name);
}

void Core::App::resizeWindow(int width, int height){
    window->resizeWindow(width, height);
}

int Core::App::showWindow(){

    Object object;

    while(1){
        while(PeekMessage(&window->msg, NULL, 0, 0, PM_REMOVE)){
            if(window->msg.message == WM_QUIT){
                return 0;
            }
            TranslateMessage(&window->msg);
            DispatchMessage(&window->msg);
        }
        
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
        glLoadIdentity();
        glMatrixMode(GL_MODELVIEW);
        
        event->cameraEvent();
        object.drawSquare3dWithTexture(texture.textures[texture.useTexture]);
        text->showText();

        SwapBuffers(window->hdc);
    }
}