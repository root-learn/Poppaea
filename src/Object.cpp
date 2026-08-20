#include "../include/Object.h"

Object::Object(){
    rotateTriangle = 0.0f;
    rotateSquare = 0.0f;
}

void Object::drawSquare3dWithTexture(GLuint &texId){

    // rotateSquare += 0.4f;

    glPushMatrix();

    glTranslatef(0.0f, -0.8f, 0.0f);
    glRotatef(rotateSquare, 0.0f, 0.0f, 0.0f);

    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texId);
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_QUADS);
        // glColor3f(1.0f, 0.0f, 0.0f);
        glTexCoord2f(0.0f, 1.0f); glVertex3f( -0.4f,  0.4f,  0.4f);
        glTexCoord2f(1.0f, 1.0f); glVertex3f(  0.4f,  0.4f,  0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f(  0.4f, -0.4f,  0.4f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f( -0.4f, -0.4f,  0.4f);//front

        // glColor3f(0.0f, 0.0f, 1.0f);
        glTexCoord2f(0.0f, 1.0f); glVertex3f(  0.4f,  0.4f,  0.4f);
        glTexCoord2f(1.0f, 1.0f); glVertex3f(  0.4f,  0.4f, -0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f(  0.4f, -0.4f, -0.4f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(  0.4f, -0.4f,  0.4f);//right

        // glColor3f(1.0f, 0.0f, 1.0f);
        glTexCoord2f(0.0f, 1.0f); glVertex3f(  0.4f,  0.4f,  0.4f);
        glTexCoord2f(1.0f, 1.0f); glVertex3f( -0.4f,  0.4f,  0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f( -0.4f,  0.4f, -0.4f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(  0.4f,  0.4f, -0.4f);//top

        // glColor3f(0.0f, 0.0f, 1.0f);
        glTexCoord2f(0.0f, 1.0f); glVertex3f( -0.4f,  0.4f, -0.4f);
        glTexCoord2f(1.0f, 1.0f); glVertex3f( -0.4f,  0.4f,  0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f( -0.4f, -0.4f,  0.4f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f( -0.4f, -0.4f, -0.4f);//left

        // glColor3f(1.0, 0.0f, 0.5f);
        glTexCoord2f(0.0f, 1.0f); glVertex3f(  0.4f,  0.4f, -0.4f);
        glTexCoord2f(1.0f, 1.0f); glVertex3f( -0.4f,  0.4f, -0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f( -0.4f, -0.4f, -0.4f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(  0.4f, -0.4f, -0.4f);//back

        // glColor3f(0.4f, 0.0f, 1.0f);
        glTexCoord2f(0.0f, 1.0f); glVertex3f(  0.4f, -0.4f,  0.4f);
        glTexCoord2f(1.0f, 1.0f); glVertex3f( -0.4f, -0.4f,  0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f( -0.4f, -0.4f, -0.4f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(  0.4f, -0.4f, -0.4f);//btotm

    glDisable(GL_TEXTURE_2D);
    glEnd();
    glPopMatrix();
}

void Object::drawTriangle3dWithTexture(GLuint &texId){
    rotateTriangle += 2.0f;

    glPushMatrix();
    glLoadIdentity();

    glTranslatef(-0.5f, 0.0f, 0.0f);
    glRotatef(rotateTriangle, 1.0f, 1.0f, 1.0f);

    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texId);
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_TRIANGLES);

        glTexCoord2f(1.0f, 0.0f); glVertex3f( 0.0f,  0.4f,  0.0f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.4f, -0.4f,  0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f( 0.4f, -0.4f,  0.4f); //font

        glTexCoord2f(0.0f, 0.0f); glVertex3f( 0.0f,  0.4f,  0.0f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f( 0.4f, -0.4f,  0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f( 0.4f, -0.4f, -0.4f); //right

        glTexCoord2f(1.0f, 0.0f); glVertex3f( 0.0f,  0.4f,  0.0f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f(-0.4f, -0.4f, -0.4f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.4f, -0.4f,  0.4f); //left

        glTexCoord2f(0.0f, 0.0f); glVertex3f( 0.0f,  0.4f,  0.0f);
        glTexCoord2f(0.5f, 0.0f); glVertex3f( 0.4f, -0.4f, -0.4f);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.4f, -0.4f, -0.4f); //back

        glTexCoord2f(0.0f, 0.0f); glVertex3f(-0.4f, -0.4f,  0.4f);
        glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.4f, -0.4f, -0.4f);
        glTexCoord2f(1.0f, 0.0f); glVertex3f( 0.4f, -0.4f,  0.4f); //1st right ffloor

        glTexCoord2f(1.0f, 0.0f); glVertex3f( 0.4f, -0.4f,  0.4f);
        glTexCoord2f(0.0f, 1.0f); glVertex3f(-0.4f, -0.4f, -0.4f);
        glTexCoord2f(1.0f, 1.0f); glVertex3f( 0.4f, -0.4f, -0.4f); //1st right ffloor

    glEnd();
    glDisable(GL_TEXTURE_2D);
    glPopMatrix();
}

void Object::drawTriangle3d(){
    rotateTriangle += 2.0f;

    glPushMatrix();
    glLoadIdentity();

    glTranslatef(-0.5f, 0.0f, 0.0f);
    glRotatef(rotateTriangle, 1.0f, 1.0f, 1.0f);


    glBegin(GL_TRIANGLES);

        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f( 0.0f,  0.4f,  0.0f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f(-0.4f, -0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f( 0.4f, -0.4f,  0.4f); //font

        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f( 0.0f,  0.4f,  0.0f);
        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f( 0.4f, -0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f( 0.4f, -0.4f, -0.4f); //right

        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f( 0.0f,  0.4f,  0.0f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f(-0.4f, -0.4f, -0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f(-0.4f, -0.4f,  0.4f); //left

        glColor3f(0.0f, 0.0f, 0.0f); glVertex3f( 0.0f,  0.4f,  0.0f);
        glColor3f(0.5f, 0.0f, 0.0f); glVertex3f( 0.4f, -0.4f, -0.4f);
        glColor3f(0.0f, 0.0f, 0.5f); glVertex3f(-0.4f, -0.4f, -0.4f); //back

        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f(-0.4f, -0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f(-0.4f, -0.4f, -0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f( 0.4f, -0.4f,  0.4f); //1st right ffloor

        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f( 0.4f, -0.4f,  0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f(-0.4f, -0.4f, -0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f( 0.4f, -0.4f, -0.4f); //1st right ffloor

    glEnd();

    glPopMatrix();
}

void Object::drawSquare3d(){
    rotateSquare += 1.4f;
    // xRot += 0.9f;
    // yRot += 0.9f;
    // zRot += 0.9f;

    glPushMatrix();

    glTranslatef(0.4f, 0.0f, 0.0f);
    glRotatef(rotateSquare, 0.0f, 1.0f, 1.0f);
    // glRotatef(xRot, 1.0f, 0.0f, 0.0f);
    // glRotatef(yRot, 0.0f, 1.0f, 0.0f);
    // glRotatef(zRot, 0.0f, 0.0f, 1.0f);
    // glColor3f(0.5f, 0.0f, 1.0f);

    glBegin(GL_QUADS);

        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f( -0.4f,  0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f(  0.4f,  0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f(  0.4f, -0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f( -0.4f, -0.4f,  0.4f);//front

        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f(  0.4f,  0.4f,  0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f(  0.4f,  0.4f, -0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f(  0.4f, -0.4f, -0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f(  0.4f, -0.4f,  0.4f);//right

        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f(  0.4f,  0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f( -0.4f,  0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f( -0.4f,  0.4f, -0.4f);
        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f(  0.4f,  0.4f, -0.4f);//top

        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f( -0.4f,  0.4f, -0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f( -0.4f,  0.4f,  0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f( -0.4f, -0.4f,  0.4f);
        glColor3f(0.0f, 0.0f, 1.0f); glVertex3f( -0.4f, -0.4f, -0.4f);//left
        
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f(  0.4f,  0.4f, -0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f( -0.4f,  0.4f, -0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f( -0.4f, -0.4f, -0.4f);
        glColor3f(1.0f, 0.0f, 0.0f); glVertex3f(  0.4f, -0.4f, -0.4f);//back

        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f(  0.4f, -0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f( -0.4f, -0.4f,  0.4f);
        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f( -0.4f, -0.4f, -0.4f);
        glColor3f(1.0f, 0.0f, 1.0f); glVertex3f(  0.4f, -0.4f, -0.4f);//botm

    glEnd();

    glPopMatrix();
}

void Object::drawSquare(){
    
    rotateSquare += 0.1f;

    glPushMatrix();

    glTranslatef(0.4f, 0.0f, 0.0f);
    glRotatef(rotateSquare, 0.0f, 1.0f, 0.0f);
    glColor3f(0.5f, 0.0f, 1.0f);

    glBegin(GL_QUADS);
        glVertex3f(-0.5f,  0.5f, 0.0f);
        glVertex3f( 0.5f,  0.5f, 0.0f);
        glVertex3f( 0.5f, -0.5f, 0.0f);
        glVertex3f(-0.5f, -0.5f, 0.0f);
    glEnd();

    glPopMatrix();

}

void Object::drawTriangle(){

    rotateTriangle += 0.1f;

    glPushMatrix();

    glTranslatef(-0.5f, 0.0f, 0.0f);
    glRotatef(rotateTriangle, 1.0f, 0.0f, 0.0f);

    glBegin(GL_TRIANGLES);

        glColor3f(1.0f, 0.0f ,0.0f);
        glVertex3f(0.0f, 0.4f, 0.0f);

        glColor3f(1.0f, 0.0f ,0.0f);
        glVertex3f(-0.4f, -0.4f, 0.0f);

        glColor3f(1.0f, 0.0f ,0.0f);
        glVertex3f(0.4f, -0.4f, 0.0f);

    glEnd();

    glPopMatrix();
}