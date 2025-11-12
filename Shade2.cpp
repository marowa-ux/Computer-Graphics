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

glColor3f(0.25f, 0.27f, 0.26f); // Red roof
glBegin(GL_TRIANGLES);
glVertex2f(21, 73); // Bottom-left corner of roof
glVertex2f(33, 73); // Bottom-right corner of roof
glVertex2f(27, 82); // Top-center peak
glEnd();

// Black color for main structure
glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(33, 73);
    glVertex2f(21, 73);
    glVertex2f(21, 10.0);
    glVertex2f(33, 10.0);
glEnd();

glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(40, 63);
    glVertex2f(60, 70);
    glVertex2f(60, 10.0);
    glVertex2f(40, 10.0);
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
