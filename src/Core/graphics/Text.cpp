#include "../../../include/Core/graphics/Text.h"
#include "../../../include/Core/App.h"
#include "../../../include/Core/Window.h"

Core::Text::Text(Core::App *app){
    hfont = CreateFontA(
        24, //height
        0, //width
        0, //angle
        0, //orint
        FW_NORMAL, //weight
        FALSE, //italic
        FALSE, //underline
        FALSE, //strikeout
        ANSI_CHARSET,
        OUT_TT_PRECIS,
        CLIP_DEFAULT_PRECIS,
        ANTIALIASED_QUALITY,
        FF_DONTCARE,
        "Arial"
    );
    SelectObject(app->window->hdc, hfont);
    fontBase = glGenLists(256);
    wglUseFontBitmapsA(
        app->window->hdc,
        0,
        256,
        fontBase
    );
}
Core::Text::Text(){

}

void Core::Text::showText(){

    glDisable(GL_TEXTURE_2D);

    if(light){
        glDisable(GL_LIGHTING);
        // glPushMatrix();
        // glLoadIdentity();
    }

    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0, 800, 600, 0, -1, 1);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();

    glDisable(GL_DEPTH_TEST);

    glColor3f(1.0f, 1.0f, 1.0f);
    glRasterPos2i(40, 80);
    glListBase(fontBase);
    glCallLists(24, GL_UNSIGNED_BYTE, "test get error with text");

    if(light){
        // glEnable(GL_LIGHTING);
        // glPopMatrix();
    }

    glEnable(GL_DEPTH_TEST);
    glPopMatrix();

    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    
    glEnable(GL_TEXTURE_2D);
}