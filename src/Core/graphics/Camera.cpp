#include "../../../include/Core/graphics/Camera.h"

Core::Camera::Camera(){

}

void Core::Camera::moveCamera(GLfloat &x, GLfloat &y, GLfloat &z){
    cameraPosX += x;
    cameraPosY += y;
    cameraPosZ += z;
}

void Core::Camera::rotateCamera(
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

void Core::Camera::newCameraState(){
    glTranslatef(cameraPosX, cameraPosY, cameraPosZ);
    glRotatef(cameraSpeedRot, cameraRotX, cameraRotY, cameraRotZ);
}