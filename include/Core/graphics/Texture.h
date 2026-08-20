#pragma once

#ifndef TEXTURE_H
#define TEXTURE_H

#include <windows.h>
#include <gl/gl.h>
#include<stdio.h>

class Texture{
    private:
        enum TEXTURE_MODE{
            LINEAR,
            NEAREST,
            MIPMAP,
            TEXTURE_LENGTH
        };
        TEXTURE_MODE textureMode;
    public:
        GLuint textures[TEXTURE_LENGTH];
        GLuint useTexture;

        Texture();
        void loadTexture(char* fileName);
};



#endif