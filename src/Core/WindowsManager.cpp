#include "../../include/Core/WindowsManager.h"
#include "../../include/Core/App.h"

Core::WindowsManager::WindowsManager(){
    camera = new Camera;
}

void Core::WindowsManager::moveCamera(GLfloat x, GLfloat y, GLfloat z){
    camera->moveCamera(x, y, z);
}

void Core::WindowsManager::rotateCamera(){

}
