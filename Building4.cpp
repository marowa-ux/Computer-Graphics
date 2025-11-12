#include <GL/glut.h>

void drawRectangle(float x, float y, float width, float height, float r, float g, float b) {
    glColor3f(r, g, b);
    glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + width, y);
        glVertex2f(x + width, y + height);
        glVertex2f(x, y + height);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    drawRectangle(110, 60, 180, 490, 0.94f, 0.87f, 0.75f);
    // Background
    glClearColor(1.0, 1.0, 1.0, 1.0);

     // Left Tower (Orange)
    drawRectangle(110, 60, 140, 470, 1.0f, 0.6f, 0.3f);



    // Right Tower (Beige)
    drawRectangle(250, 60, 80, 380, 0.94f, 0.87f, 0.75f);

    drawRectangle(70, 60, 40, 450, 0.8f, 0.35f, 0.0f);


    // Entrance
    drawRectangle(128, 110, 103, 14, 1.0f, 1.0f, 1.0f);
    drawRectangle(221, 60, 07, 55, 1.0f, 1.0f, 1.0f);
    drawRectangle(132, 60, 07, 55, 1.0f, 1.0f, 1.0f);
    drawRectangle(146, 60, 68, 44, 0.6f, 0.2f, 0.0f);
    drawRectangle(150, 60, 60, 40, 1.0f, 0.9f, 0.8f);
    drawRectangle(178, 60, 02, 40, 0.8f, 0.35f, 0.0f);
    drawRectangle(153, 77, 20, 20, 0.0f, 0.5f, 0.7f); // Left door
    drawRectangle(187, 77, 20, 20, 0.0f, 0.5f, 0.7f); // Right door

    // Windows for left tower
 float winWidth = 20, winHeight = 15;
float frameThickness = 2;
float startX = 120, startY = 140; // adjust as needed

for (int i = 0; i < 10; ++i) {           // 12 rows
    for (int j = 0; j < 6; ++j) {        // 5 columns
        float x = startX + j * 20;       // spacing between columns
        float y = startY + i * 38;

        // Draw frame (slightly bigger than window)
        drawRectangle(
            x - frameThickness,
            y - frameThickness,
            winWidth + 2 * frameThickness,
            winHeight + 2 * frameThickness,
            1.0f, 1.0f, 1.0f // dark gray frame
        );

        // Draw inner window (glass)
        drawRectangle(
            x,
            y,
            winWidth,
            winHeight,
            0.0f, 0.6f, 0.9f // blue glass
        );
    }
}


// Windows for right tower with frames (2 columns, 8 rows)


// First column
for (int i = 0; i < 8; ++i) {
    float x = 260;
    float y = 140 + i * 38;

    // Draw frame
    drawRectangle(x - frameThickness, y - frameThickness,
                  winWidth + 2 * frameThickness, winHeight + 2 * frameThickness,
                  1.0f, 1.0f, 1.0f); // dark gray

    // Draw window
    drawRectangle(x, y, winWidth, winHeight, 0.0f, 0.6f, 0.9f); // blue
}

// Second column
for (int i = 0; i < 8; ++i) {
    float x = 300;
    float y = 140 + i * 38;

    // Draw frame
    drawRectangle(x - frameThickness, y - frameThickness,
                  winWidth + 2 * frameThickness, winHeight + 2 * frameThickness,
                  1.0f, 1.0f, 1.0f); // dark gray

    // Draw window
    drawRectangle(x, y, winWidth, winHeight, 0.0f, 0.6f, 0.9f); // blue
}

// last tower
for (int i = 0; i < 10; ++i) {
    float x = 80;
    float y = 140 + i * 38;

    // Draw frame
    drawRectangle(x - frameThickness, y - frameThickness,
                  winWidth + 2 * frameThickness, winHeight + 2 * frameThickness,
                  1.0f, 1.0f, 1.0f); // dark gray

    // Draw window
    drawRectangle(x, y, winWidth, winHeight, 0.03f, 0.6f, 0.9f ); // blue
}

    glFlush();
}

void init() {
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(0, 400, 0, 600);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(400, 600);
    glutCreateWindow("Building Simulation in GLUT");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
