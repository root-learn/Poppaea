#pragma once

#ifndef WINDOWS_MANAGER_H
#define WINDOWS_MANAGER_H

#include <windows.h>
#include <gl/gl.h>
#include "graphics/Camera.h"

namespace Core{
    class App;
    class WindowsManager{

    private:
        Camera *camera;

    public:
        WindowsManager();

        void moveCamera(GLfloat x, GLfloat y, GLfloat z);
        void rotateCamera();
    };

}

#endif