#pragma once

#ifndef EVENT_H
#define EVENT_H

#include <windows.h>
#include <gl/gl.h>

namespace Core{

    class Event{
    private:


        GLfloat cameraPosX;
        GLfloat cameraPosY;
        GLfloat cameraPosZ;

        GLfloat cameraRotX;
        GLfloat cameraRotY;
        GLfloat cameraRotZ;
        GLfloat cameraSpeedRot;
    public:
        bool mouseClick;
        GLfloat mouseTraceX;
        GLfloat mouseTraceY;

        Event();
        void cameraMove(GLfloat x, GLfloat y, GLfloat z );
        void cameraRotate(
            GLfloat speed, 
            GLfloat x, 
            GLfloat y, 
            GLfloat z, 
            GLfloat newMouseTraceX,
            GLfloat newMouseTraceY
        );
        void cameraEvent();
    };

}

#endif