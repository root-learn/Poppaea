#include "../../../include/Core/graphics/Texture.h"

Texture::Texture(){
    textureMode = LINEAR;
    useTexture = textureMode;
}

void Texture::loadTexture(char* fileName){


    HBITMAP hBmp = (HBITMAP)LoadImageA(
        NULL,
        fileName,
        IMAGE_BITMAP,
        0,
        0,
        LR_LOADFROMFILE | LR_CREATEDIBSECTION
    );

    if(!hBmp){
        DWORD err = GetLastError();
        char buff[128];
        sprintf(buff, "%lu", err);
        MessageBoxA(NULL, buff, "error", MB_OK);
    }


    BITMAP bmp;
    GetObject(hBmp, sizeof(BITMAP), &bmp);
    glGenTextures(TEXTURE_LENGTH, &textures[0]);

    // liner 
    glBindTexture(GL_TEXTURE_2D, textures[LINEAR]);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexImage2D(
        GL_TEXTURE_2D,
        0,
        3, 
        bmp.bmWidth,
        bmp.bmHeight,
        0,
        GL_RGB,
        GL_UNSIGNED_BYTE,
        bmp.bmBits
    );

    //nearest
    glBindTexture(GL_TEXTURE_2D, textures[NEAREST]);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(
        GL_TEXTURE_2D,
        0,
        3, 
        bmp.bmWidth,
        bmp.bmHeight,
        0,
        GL_RGB,
        GL_UNSIGNED_BYTE,
        bmp.bmBits
    );

    //mipmap
    glBindTexture(GL_TEXTURE_2D, textures[MIPMAP]);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexImage2D(
        GL_TEXTURE_2D,
        0,
        3, 
        bmp.bmWidth,
        bmp.bmHeight,
        0,
        GL_RGB,
        GL_UNSIGNED_BYTE,
        bmp.bmBits
    );
    

    DeleteObject(hBmp);

}