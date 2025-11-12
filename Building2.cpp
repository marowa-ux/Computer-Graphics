#include <GL/glut.h>

// Draw filled rectangle
void drawRectangle(float x, float y, float width, float height, float r, float g, float b) {
    glColor3f(r, g, b);
    glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + width, y);
        glVertex2f(x + width, y + height);
        glVertex2f(x, y + height);
    glEnd();
}

void drawWindow(float x, float y, float w, float h) {
    // Simulate gradient shading using vertex color interpolation
    glBegin(GL_QUADS);
        glColor3f(0.8f, 0.95f, 1.0f); // Top-left (light)
        glVertex2f(x, y + h);

        glColor3f(0.8f, 0.95f, 1.0f); // Top-right (light)
        glVertex2f(x + w, y + h);

        glColor3f(0.5f, 0.75f, 0.9f); // Bottom-right (darker)
        glVertex2f(x + w, y);

        glColor3f(0.5f, 0.75f, 0.9f); // Bottom-left (darker)
        glVertex2f(x, y);
    glEnd();

    // Optional border
    glColor3f(0.1f, 0.1f, 0.1f); // black border
    glBegin(GL_LINE_LOOP);
        glVertex2f(x, y);
        glVertex2f(x + w, y);
        glVertex2f(x + w, y + h);
        glVertex2f(x, y + h);
    glEnd();
}


// Main door
void drawDoor(float x, float y, float w, float h) {
    drawRectangle(x, y, w, h, 0.2f, 0.2f, 0.2f);
    glColor3f(0.8f, 0.8f, 0.8f); // handle
    glPointSize(4.0f);
    glBegin(GL_POINTS);
        glVertex2f(x + w - 5, y + h / 2);
    glEnd();
}

// Stairs in front
void drawStairs(float x, float y, float width, int steps, float heightStep) {
    for (int i = 0; i < steps; ++i) {
        drawRectangle(x - i * 5, y - i * heightStep, width + 2 * i * 5, heightStep, 0.6f - 0.05f * i, 0.6f - 0.05f * i, 0.6f - 0.05f * i);
    }
}

// Main draw function
void drawPerfectBuilding() {
    glClear(GL_COLOR_BUFFER_BIT);

    // === LEFT WING ===
    drawRectangle(50, 65, 80, 245, 0.85f, 0.85f, 0.9f);

    // Windows left wing
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 2; ++col)
            drawWindow(52 + col * 37, 67 + row * 80, 39, 78);

    // === RIGHT WING ===
    drawRectangle(270, 65, 80, 245, 0.85f, 0.85f, 0.9f);

    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 2; ++col)
            drawWindow(272 + col * 37, 67 + row * 80, 39, 78);

    // === CENTER TOWER ===
    drawRectangle(130, 65, 140, 315, 0.75f, 0.75f, 0.85f);

    // Windows center
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 3; ++col)
            drawWindow(132 + col * 45, 67 + row * 104, 45, 102);

    // === MAIN DOOR ===
    drawDoor(175, 70, 50, 60);

    // === STAIRS ===
    drawStairs(175, 70, 50, 3, 7);


    glFlush();
}

// OpenGL init
void init() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(0, 400, 0, 400);
}

// Main
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 400);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Perfect Shape Building - Symmetric");
    init();
    glutDisplayFunc(drawPerfectBuilding);
    glutMainLoop();
    return 0;
}
