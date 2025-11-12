#include <GL/glut.h>

// Initialize OpenGL settings
void init() {
glClearColor(1.0, 1.0, 1.0, 1.0); // White background
glMatrixMode(GL_PROJECTION);
gluOrtho2D(0.0, 100.0, 0.0, 100.0);
}

// Display callback function
void display() {
glClear(GL_COLOR_BUFFER_BIT);



// Black color for main structure
glColor3f(0.35f, 0.38f, 0.36f);
glBegin(GL_POLYGON);
    glVertex2f(40, 73);
    glVertex2f(21, 73);
    glVertex2f(21, 10.0);
    glVertex2f(40, 10.0);
glEnd();

glColor3f(1.0f, 1.0f, 1.0f);
glBegin(GL_POLYGON);
    glVertex2f(30, 72);
    glVertex2f(30.5, 72);
    glVertex2f(30.5, 11.0);
    glVertex2f(30, 11.0);
glEnd();



// Windows: 2 columns x 6 rows
float windowWidth = 4.0f;
float windowHeight = 3.0f;
float colX[2] = {23.0f, 33.0f};
float startY = 67.0f;
float gapY = 9.0f;

glColor3f(1.0f, 1.0f, 1.0f);

for (int row = 0; row < 7; ++row) {
    for (int col = 0; col < 2; ++col) {
        float x = colX[col];
        float y = startY - row * gapY;
        glBegin(GL_POLYGON);
            glVertex2f(x, y);
            glVertex2f(x + windowWidth, y);
            glVertex2f(x + windowWidth, y + windowHeight);
            glVertex2f(x, y + windowHeight);
        glEnd();
    }
}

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
