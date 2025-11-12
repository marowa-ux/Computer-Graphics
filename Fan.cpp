#include <iostream>
#include <GL/gl.h>
#include <GL/glut.h>
#include <windows.h>
#include <vector>
#include <math.h>
using namespace std;

float spin = 0.02;
static GLfloat spin1 = 0.0;
static GLfloat spin2 = 0.0;
static GLfloat spin_speed = 1.0;
float translatex1 = 0.0,translatey1 = 0.0,translatez1 = -30.0;
float ad,d,u,b;
void fan(void)
{
        glBegin(GL_LINE_LOOP);
        glVertex3f(2,0,0);
        glColor3f(1.0f,1.0f,1.0f);
        glVertex3f(2.5,-3,0);
        glVertex3f(2.5,4.5,0);
        glVertex3f(8,4.5,0);

        glEnd();
}
void f2(void)
{      fan();
       glRotatef(90, 0, 0, 1.0);
       fan();
       glRotatef(180, 0, 0, 1.0);
       fan();
       glRotatef(270, 0, 0, 1.0);
       fan();
}
void display(void)
{
glMatrixMode(GL_MODELVIEW);
glClearColor(0.0, 0.0, 0.0, 1.0);
glClear(GL_COLOR_BUFFER_BIT);
glLoadIdentity();
glTranslatef(translatex1, translatey1, translatez1);
gluLookAt(0.0, 0.0, 5.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
glPushMatrix();
glRotatef(spin,0.0, 0.0, 1.0);
f2();
glPopMatrix();


glPopMatrix();
glPushMatrix();
glTranslatef(-29, -29,0);
glScalef(ad ,ad , 1);
glRotatef(spin,0.0, 0.0, 1.0);
f2();

glPopMatrix();
glPushMatrix();
glTranslatef(-29, 29,0);
glScalef(u ,u , 1);
glRotatef(spin,0.0, 0.0, 1.0);
f2();

glPopMatrix();
glPushMatrix();
glTranslatef(29, -29,0);
glScalef(d ,d , 1);
glRotatef(spin,0.0, 0.0, 1.0);
f2();


glPopMatrix();
glPushMatrix();
glTranslatef(29, 29,0);
glScalef(b ,b , 1);
glRotatef(spin,0.0, 0.0, 1.0);
f2();

glPopMatrix();
glFlush();
spin = spin + 0.09 ;
}
void reshape(int w,int h)
{

     glViewport(0,0, (GLsizei)w,(GLsizei)h);
     glMatrixMode(GL_PROJECTION);
     glLoadIdentity();
     gluPerspective(100.0f, (GLfloat)w/(GLfloat)h, 1.0f, 100.0f);
     glMatrixMode(GL_MODELVIEW);

     glLoadIdentity();

}
void spinDisplay1(void)
{

     spin1 = spin1 + spin_speed;
     if(spin1>360.0)
     {
        spin1 = spin1 - 360.0;
     }

     glutPostRedisplay();

}

void mouse(int button,int state,int x,int y)
{
    switch(button)
     {
     case GLUT_LEFT_BUTTON:
        if(state==GLUT_DOWN)
       {
           glutIdleFunc(spinDisplay1);
       }
     break;

     case GLUT_RIGHT_BUTTON:
        if(state==GLUT_DOWN)
         {
            glutIdleFunc(NULL);
         }
     break;

    default:
     break;

    }
}
void keyboard(unsigned char key, int x, int y)
{
if(key=='A')
{   ad= 0.45;
     glutPostRedisplay();
}
else if (key=='S')
{   b= 0.45;
     glutPostRedisplay();
}
else if (key=='W')
{   d= 0.45;
     glutPostRedisplay();
}
else if (key=='D')
{   u= 0.45;
     glutPostRedisplay();
}
}
int main(int argc, char** argv)
{
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_SINGLE);
glutInitWindowSize(700, 700);
glutInitWindowPosition(100,100);
glutCreateWindow(" Fan ");
glutDisplayFunc(display);
glutReshapeFunc(reshape);
glutMouseFunc(mouse);
glutKeyboardFunc(keyboard);
glutMainLoop();

}
