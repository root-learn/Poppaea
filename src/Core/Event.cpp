#include "../../include/Core/Event.h"

Core::Event::Event(){
    this->cameraPosX = 0.4f;
    this->cameraPosY = 0.4f;
    this->cameraPosZ = -4.0f;
    this->cameraRotX = 0.5f;
    this->cameraRotY = 0.5f;
    this->cameraRotZ = 0.5f;
    this->cameraSpeedRot = 0.5f;
    mouseClick = false;
    mouseTraceX = 0.0f;
    mouseTraceY = 0.0f;
}

void Core::Event::cameraMove(GLfloat x, GLfloat y, GLfloat z){
    cameraPosX += x;
    cameraPosY += y;
    cameraPosZ += z;
}

void Core::Event::cameraRotate(
    GLfloat speed, 
    GLfloat x, 
    GLfloat y, 
    GLfloat z,
    GLfloat newMouseTraceX,
    GLfloat newMouseTraceY
){
    cameraRotX += x;
    cameraRotY += y;
    cameraRotZ += z;
    cameraSpeedRot += speed;
    mouseTraceX = newMouseTraceX;
    mouseTraceY = newMouseTraceY;
}

void Core::Event::cameraEvent(){
    glTranslatef(this->cameraPosX, this->cameraPosY, this->cameraPosZ);
    glRotatef(cameraSpeedRot, cameraRotX, cameraRotY, cameraRotZ);
}