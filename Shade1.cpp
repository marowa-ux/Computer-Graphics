#include <GL/glut.h>

// Initialize OpenGL settings
void init() {
glClearColor(1.0, 1.0, 1.0, 1.0); // White background
glMatrixMode(GL_PROJECTION);
gluOrtho2D(0.0, 100.0, 0.0, 100.0); // Coordinate system
}

// Display callback function
void display() {
glClear(GL_COLOR_BUFFER_BIT);



// Black color for main structure
glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(33, 83);
    glVertex2f(21, 83);
    glVertex2f(21, 10.0);
    glVertex2f(33, 10.0);
glEnd();

glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(25.5, 99);
    glVertex2f(24.5, 99);
    glVertex2f(24.5, 10.0);
    glVertex2f(26, 10.0);
glEnd();

glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(30, 86.5);
    glVertex2f(24.5, 94);
    glVertex2f(24.5, 10.0);
    glVertex2f(30, 10.0);
glEnd();

glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(36, 68);
    glVertex2f(30, 76);
    glVertex2f(30, 68);
    glVertex2f(36, 68);
glEnd();

glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(30, 72);
    glVertex2f(18, 72);
    glVertex2f(18, 10.0);
    glVertex2f(30, 10.0);
glEnd();


glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(36, 68);
    glVertex2f(18, 68);
    glVertex2f(18, 10.0);
    glVertex2f(36, 10.0);
glEnd();



glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(70, 83);
    glVertex2f(80, 74);
    glVertex2f(80, 10.0);
    glVertex2f(70, 10.0);
glEnd();

glFlush();
}

// Main function
int main(int argc, char** argv) {
glutInit(&argc, argv); // Initialize GLUT
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB); // Single buffer, RGB color
glutInitWindowSize(800, 600); // Window size
glutInitWindowPosition(100, 100); // Window position
glutCreateWindow("Building Using OpenGL Polygons"); // Create window
init(); // Initialize settings
glutDisplayFunc(display); // Register display callback
glutMainLoop(); // Start event loop
return 0;
}











