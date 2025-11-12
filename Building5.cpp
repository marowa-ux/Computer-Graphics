#include <GL/glut.h>

const int WIDTH = 800;
const int HEIGHT = 700;

void drawRect(float x, float y, float width, float height, float r, float g, float b) {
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

    // Colors
    float frameColor[3] = {0.85f, 0.88f, 1.0f};   // Light purple-blue
    float glassColor[3] = {0.25f, 0.6f, 0.8f};    // Teal blue

    // ==== Right tower (Glass Grid) ====
    drawRect(400, 100, 220, 505, frameColor[0], frameColor[1], frameColor[2]); // Tower frame
    for (int row = 0; row < 18; row++) {
        for (int col = 0; col < 5; col++) {
            drawRect(400 + col * 27, 100 + row * 27.5, 25, 26, glassColor[0], glassColor[1], glassColor[2]);
        }
    }

    // double glass
    drawRect(534, 100, 85, 494, 0.1f, 0.24f, 0.32f);
    //glass

    for (int row = 0; row < 18; row++) {
        for (int col = 0; col < 4; col++) {
            drawRect(534 + col * 22, 100 + row * 27.5, 20, 25.5, 0.85f, 0.88f, 1.0f);
        }
    }


    // ==== Vertical blue stripe (between parts) ====
    drawRect(470, 100, 25, 505, 0.85f, 0.88f, 1.0f);

    // ==== Left structure with floors ====


    // Vertical line at far left
    drawRect(290, 100, 15, 300, frameColor[0], frameColor[1], frameColor[2]);

    // Entrance supports

    drawRect(250, 85, 400, 15, 0.85f, 0.88f, 1.0f); // base slab

    // Vertical blue glass panel below floors
    drawRect(290, 235, 180, 250, 0.25f, 0.6f, 0.8f);

    for (int i = 0; i < 7; ++i) {
        drawRect(275, 230 + i * 40, 200, 15, 0.85f, 0.88f, 1.0f); // floors
    }
    glFlush();
}

void init() {
    glClearColor(1.0, 1.0, 1.0, 1.0); // White background
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(0, WIDTH, 0, HEIGHT);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(WIDTH, HEIGHT);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Exact Building Replica");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
