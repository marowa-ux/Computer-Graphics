#include <GL/glut.h>

void display() {
glClear(GL_COLOR_BUFFER_BIT);


// Set dark gray color for building
glColor3f(0.2f, 0.2f, 0.2f);

// Main center block
glBegin(GL_POLYGON);
    glVertex2f(-0.2f, -0.8f);
    glVertex2f( 0.2f, -0.8f);
    glVertex2f( 0.2f,  0.5f);
    glVertex2f(-0.2f,  0.5f);
glEnd();

// Tower extension
glBegin(GL_POLYGON);
    glVertex2f(-0.1f, 0.5f);
    glVertex2f( 0.1f, 0.5f);
    glVertex2f( 0.1f, 0.7f);
    glVertex2f(-0.1f, 0.7f);
glEnd();

// Spire
glBegin(GL_POLYGON);
    glVertex2f( 0.0f, 0.7f);
    glVertex2f( 0.05f, 0.9f);
    glVertex2f(-0.05f, 0.9f);
glEnd();

// Left block
glBegin(GL_POLYGON);
    glVertex2f(-0.5f, -0.8f);
    glVertex2f(-0.3f, -0.8f);
    glVertex2f(-0.3f,  0.1f);
    glVertex2f(-0.5f,  0.2f);
glEnd();

// Right block

glColor3f(0.2f, 0.2f, 0.2f);
glBegin(GL_POLYGON);
    glVertex2f( 0.65f, -0.8f);
    glVertex2f( 0.48f, -0.8f);
    glVertex2f( 0.48f,  0.76f);
    glVertex2f( 0.65f,  0.85f);
glEnd();

glColor3f(0.7, 0.8f, 0.8f);
glBegin(GL_POLYGON);
    glVertex2f( 0.35f, -0.8f);
    glVertex2f( 0.52f, -0.8f);
    glVertex2f( 0.52f,  0.71f);
    glVertex2f( 0.35f,  0.8f);
glEnd();

glColor3f(0.2f, 0.2f, 0.2f);
glBegin(GL_POLYGON);
    glVertex2f( 0.3f, -0.8f);
    glVertex2f( 0.5f, -0.8f);
    glVertex2f( 0.5f,  0.7f);
    glVertex2f( 0.3f,  0.8f);
glEnd();



glFlush();
}

void init() {
glClearColor(1.0, 1.0, 1.0, 1.0); // white background
glMatrixMode(GL_PROJECTION);
gluOrtho2D(-1.0, 1.0, -1.0, 1.0);
}

int main(int argc, char** argv) {
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(800, 600);
glutCreateWindow("Polygon Building Silhouette");
init();
glutDisplayFunc(display);
glutMainLoop();
return 0;
}
