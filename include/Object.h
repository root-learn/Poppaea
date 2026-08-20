#pragma once

#ifndef OBJECT_H
#define OBJECT_H

#include <windows.h>
#include <gl/gl.h>

// #define TRIANGLE_2D 0
// #define POLYGON_2D 1



class Object{

    private:
        GLfloat rotateTriangle;
        GLfloat rotateSquare;
    
    public:
        Object();

        void drawTriangle();
        void drawSquare();

        void drawSquare3d();
        void drawTriangle3d();

        void drawSquare3dWithTexture(GLuint &textId);
        void drawTriangle3dWithTexture(GLuint &texId);

};


#endif