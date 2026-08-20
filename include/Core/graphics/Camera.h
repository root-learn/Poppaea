#pragma once

#ifndef CAMERA_H
#define CAMERA_H

#include <windows.h>
#include <gl/gl.h>

namespace Core{

    class Camera{

    private:
        GLfloat cameraPosX;
        GLfloat cameraPosY;
        GLfloat cameraPosZ;

        GLfloat cameraRotX;
        GLfloat cameraRotY;
        GLfloat cameraRotZ;
        GLfloat cameraSpeedRot;

    public:
        // bool mouseClick;
        GLfloat mouseTraceX;
        GLfloat mouseTraceY;

        Camera();

        void moveCamera(GLfloat &x, GLfloat &y, GLfloat &z);
        void rotateCamera(
            GLfloat speed,
            GLfloat x,
            GLfloat y,
            GLfloat z,
            GLfloat newMouseTraceX,
            GLfloat newMouseTraceY
        );
        void newCameraState();

    };

}

#endif