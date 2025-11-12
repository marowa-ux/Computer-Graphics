#include <GL/glut.h>
#include <cmath>

const float PI = 3.14159265358979323846;

// Circle function
void drawCircle(float cx, float cy, float r, int segments = 100) {
glBegin(GL_POLYGON);
for (int i = 0; i < segments; ++i) {
float theta = 2.0f * PI * float(i) / float(segments);
float x = r * cos(theta);
float y = r * sin(theta);
glVertex2f(x + cx, y + cy);
}
glEnd();
}
        // Crescent moon
void drawCrescent(float cx, float cy, float r) {
glColor3f(1.0f, 0.9f, 0.1f); // Gold
drawCircle(cx, cy, r);
glColor3f(0.8f, 0.93f, 1.0f); // Sky color (to cut crescent)
drawCircle(cx + r * 0.4f, cy + r * 0.1f, r * 0.7f);
}

// Arch window
void drawArch(float x, float y, float w, float h) {
glBegin(GL_POLYGON);
for (int i = 0; i <= 180; ++i) {
float theta = PI * i / 180.0f;
glVertex2f(x + w / 2 + (w / 2) * cos(theta), y + h + (w / 2) * sin(theta));
}
glVertex2f(x + w, y);
glVertex2f(x, y);
glEnd();
}

// Structure functions
void drawBase() {

glColor3f(0.0f, 0.0f, 0.0f);  //larger
glBegin(GL_QUADS);
glVertex2f(-0.757f, -0.607f);
glVertex2f(0.757f, -0.607f);
glVertex2f(0.757f, -0.283f);
glVertex2f(-0.757f, -0.283f);
glEnd();

glColor3f(0.9f, 0.8f, 0.6f);
glBegin(GL_QUADS);
glVertex2f(-0.75f, -0.60f);
glVertex2f(0.75f, -0.60f);
glVertex2f(0.75f, -0.29f);
glVertex2f(-0.75f, -0.29f);
glEnd();

// Add 10 windows with double-layer borders
float wallLeft = -0.694f;
float wallBottom = -0.5f;
float winWidth = 0.069f;
float winHeight = 0.15f;
float spacing = 0.12f;

for (int i = 0; i < 12; ++i) {
float x1 = wallLeft + i * spacing;
float x2 = x1 + winWidth;
float y1 = wallBottom;
float y2 = y1 + winHeight;

// Window fill (glass)
glColor3f(0.6f, 0.3f, 0.0f);// Rich, chocolate brown
glBegin(GL_QUADS);
glVertex2f(x1, y1);
glVertex2f(x2, y1);
glVertex2f(x2, y2);
glVertex2f(x1, y2);
glEnd();

// Outer border - thick black
glColor3f(0.0f, 0.0f, 0.0f); // Black
glLineWidth(3.0f);
glBegin(GL_LINE_LOOP);
glVertex2f(x1, y1);
glVertex2f(x2, y1);
glVertex2f(x2, y2);
glVertex2f(x1, y2);
glEnd();

// Inner border - thinner dark gray
glColor3f(0.2f, 0.2f, 0.2f); // Dark gray
glLineWidth(1.5f);
glBegin(GL_LINE_LOOP);
glVertex2f(x1 + 0.005f, y1 + 0.005f);
glVertex2f(x2 - 0.005f, y1 + 0.005f);
glVertex2f(x2 - 0.005f, y2 - 0.005f);
glVertex2f(x1 + 0.005f, y2 - 0.005f);
glEnd();
}


glColor3f(0.0f, 0.0f, 0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.777f, -0.248f);
glVertex2f(0.777f, -0.248f);
glVertex2f(0.777f, -0.297f);
glVertex2f(-0.777f, -0.297f);
glEnd();


glColor3f(1.0f, 1.0f, 1.0f);
glBegin(GL_QUADS);
glVertex2f(-0.77f, -0.255f);
glVertex2f(0.77f, -0.255f);
glVertex2f(0.77f, -0.29f);
glVertex2f(-0.77f, -0.29f);
glEnd();

glColor3f(0.0f, 0.0f, 0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.387f, 0.01f);
glVertex2f(0.387f, 0.01f);
glVertex2f(0.387f, -0.222f);
glVertex2f(-0.387f, -0.222f);
glEnd();

glColor3f(0.0f, 0.0f, 0.0f);   //center upper
glBegin(GL_QUADS);
glVertex2f(-0.607f, -0.248f);
glVertex2f(0.607f, -0.248f);
glVertex2f(0.607f, -0.073f);
glVertex2f(-0.607f, -0.073f);
glEnd();

glColor3f(0.9f, 0.8f, 0.6f);
glBegin(GL_QUADS);
glVertex2f(-0.6f, -0.248f);
glVertex2f(0.6f, -0.248f);
glVertex2f(0.6f, -0.08f);
glVertex2f(-0.6f, -0.08f);
glEnd();

// Add 5 windows
float windowWidth = 0.05f;
float windowHeight = 0.10f;
float startX = -0.565f;
float yBottom = -0.22f;
float sspacing = 0.11f;

for (int i = 0; i < 10; ++i) {
float xLeft = startX + i * spacing;
float xRight = xLeft + windowWidth;
float yTop = yBottom + windowHeight;

// Draw window fill
glColor3f(0.8f, 0.3f, 0.0f);  // Rich, deep orange
glBegin(GL_QUADS);
glVertex2f(xLeft, yBottom);
glVertex2f(xRight, yBottom);
glVertex2f(xRight, yTop);
glVertex2f(xLeft, yTop);
glEnd();

// Draw window border
glColor3f(0.0f, 0.0f, 0.0f); // Black border
glLineWidth(2.0f);
glBegin(GL_LINE_LOOP);
glVertex2f(xLeft, yBottom);
glVertex2f(xRight, yBottom);
glVertex2f(xRight, yTop);
glVertex2f(xLeft, yTop);
glEnd();
}


glColor3f(0.0f, 0.0f, 0.0f);   //center
glBegin(GL_QUADS);
glVertex2f(-0.457f, -0.607f);
glVertex2f(0.457f, -0.607f);
glVertex2f(0.457f, -0.3f);
glVertex2f(-0.457f, -0.3f);
glEnd();

glColor3f(0.9f, 0.8f, 0.6f);
glBegin(GL_QUADS);
glVertex2f(-0.45f, -0.6f);
glVertex2f(0.45f, -0.6f);
glVertex2f(0.45f, -0.3f);
glVertex2f(-0.45f, -0.3f);
glEnd();

// Top semicircle for left door
float cx1 = -0.305f;  // center x of the left door
float cy1 = -0.45f;   // center y at the top of the quad
float radius = 0.075f;

glColor3f(0.3f, 0.15f, 0.05f); // same dark brown
glBegin(GL_POLYGON);
for (int i = 0; i <= 180; i++) {
    float angle = i * 3.14159f / 180.0f;
    float x = cx1 + radius * cosf(angle);
    float y = cy1 + radius * sinf(angle);
    glVertex2f(x, y);
}
glEnd();

// Top semicircle for right door
float cx2 = 0.305f;  // center x of the right door
float cy2 = -0.45f;

glColor3f(0.3f, 0.15f, 0.05f); // same dark brown
glBegin(GL_POLYGON);
for (int i = 0; i <= 180; i++) {
    float angle = i * 3.14159f / 180.0f;
    float x = cx2 + radius * cosf(angle);
    float y = cy2 + radius * sinf(angle);
    glVertex2f(x, y);
}
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(-0.38f, -0.6f);
glVertex2f(-0.23f, -0.6f);
glVertex2f(-0.23f, -0.45f);
glVertex2f(-0.38f, -0.45f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(0.38f, -0.6f);
glVertex2f(0.23f, -0.6f);
glVertex2f(0.23f, -0.45f);
glVertex2f(0.38f, -0.45f);
glEnd();


glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(-0.16f, -0.6f);
glVertex2f(0.16f, -0.6f);
glVertex2f(0.16f, -0.32f);
glVertex2f(-0.16f, -0.32f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f);
glBegin(GL_QUADS);
glVertex2f(-0.15f, -0.6f);
glVertex2f(0.15f, -0.6f);
glVertex2f(0.15f, -0.35f);
glVertex2f(-0.15f, -0.35f);
glEnd();

// Door, split into 2 vertical parts (using polygons)
// Door dimensions
float doorLeft = -0.1f;
float doorRight = 0.1f;
float doorBottom = -0.6f;
float doorTop = -0.45f;
float doorMiddle = 0.0f;

// Left door part (polygon)
glColor3f(0.4f, 0.2f, 0.0f);
glBegin(GL_POLYGON);
    glVertex2f(doorLeft, doorBottom);
    glVertex2f(doorMiddle, doorBottom);
    glVertex2f(doorMiddle, doorTop);
    glVertex2f(doorLeft, doorTop);
glEnd();

// Right door part (polygon)
glColor3f(0.5f, 0.3f, 0.1f);
glBegin(GL_POLYGON);
    glVertex2f(doorMiddle, doorBottom);
    glVertex2f(doorRight, doorBottom);
    glVertex2f(doorRight, doorTop);
    glVertex2f(doorMiddle, doorTop);
glEnd();

// Draw black border around the door (no border in the middle)
glColor3f(0.0f, 0.0f, 0.0f);
glLineWidth(2.0f); // thicker line

glBegin(GL_LINE_LOOP);
    glVertex2f(doorLeft, doorBottom);  // bottom-left corner
    glVertex2f(doorRight, doorBottom); // bottom-right corner
    glVertex2f(doorRight, doorTop);    // top-right corner
    glVertex2f(doorLeft, doorTop);     // top-left corner
glEnd();

glColor3f(0.0f, 0.0f, 0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.477f, -0.222f);
glVertex2f(0.477f, -0.222f);
glVertex2f(0.477f, -0.307f);
glVertex2f(-0.477f, -0.307f);
glEnd();

glColor3f(1.0f, 1.0f, 1.0f);
glBegin(GL_QUADS);
glVertex2f(-0.47f, -0.23f);
glVertex2f(0.47f, -0.23f);
glVertex2f(0.47f, -0.3f);
glVertex2f(-0.47f, -0.3f);
glEnd();


 }


void drawDome(float x, float y, float r) {
glColor3f(1.0f, 0.84f, 0.0f); // Gold
glBegin(GL_POLYGON);
for (int i = 0; i <= 180; ++i) {
float theta = PI * i / 180.0f;
glVertex2f(x + r * cos(theta), y + r * sin(theta));
}
glEnd();
}

void drawMinaret(float x, float height) {

glColor3f(0.85f, 0.75f, 0.5f);
glBegin(GL_QUADS);
glVertex2f(x - -0.07f, -0.247f);
glVertex2f(x + 0.12f, -0.247f);
glVertex2f(x + 0.12f, -0.6f + height);
glVertex2f(x - -0.07f, -0.6f + height);
glEnd();


// Dome
drawDome(x, -0.6f + height, 0.05f);

// Crescent
drawCrescent(x, -0.6f + height + 0.18f, 0.03f);
}


void drawMosque() {
glClear(GL_COLOR_BUFFER_BIT);


// Background
glColor3f(0.8f, 0.93f, 1.0f);
glBegin(GL_QUADS);
glVertex2f(-1, -1);
glVertex2f(1, -1);
glVertex2f(1, 1);
glVertex2f(-1, 1);
glEnd();

drawBase();


glColor3f(0.0f, 0.0f, 0.0f);    //mini left tower
glBegin(GL_QUADS);
glVertex2f(-0.482f, 0.357f);
glVertex2f(-0.422f, 0.357f);
glVertex2f(-0.422f, -0.02f);
glVertex2f(-0.482f, -0.02f);
glEnd();

glColor3f(0.85f, 0.75f, 0.5f);
glBegin(GL_QUADS);
glVertex2f(-0.475f, 0.35f);
glVertex2f(-0.43f, 0.35f);
glVertex2f(-0.43f, -0.02f);
glVertex2f(-0.475f, -0.02f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(-0.49f, 0.26f);
glVertex2f(-0.415f, 0.26f);
glVertex2f(-0.415f, 0.23f);
glVertex2f(-0.49f, 0.23f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(5.0f);
glBegin(GL_LINES);
    glVertex2f(-0.485, 0.245);
    glVertex2f(-0.42, 0.245f);
glEnd();

glColor3f(0.0f, 0.0f, 0.0f);            //mini right tower
glBegin(GL_QUADS);
glVertex2f(0.482f, 0.357f);
glVertex2f(0.422f, 0.357f);
glVertex2f(0.422f, -0.02f);
glVertex2f(0.482f, -0.02f);
glEnd();

glColor3f(0.85f, 0.75f, 0.5f);
glBegin(GL_QUADS);
glVertex2f(0.475f, 0.35f);
glVertex2f(0.43f, 0.35f);
glVertex2f(0.43f, -0.02f);
glVertex2f(0.475f, -0.02f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(0.49f, 0.26f);
glVertex2f(0.415f, 0.26f);
glVertex2f(0.415f, 0.23f);
glVertex2f(0.49f, 0.23f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(5.0f);
glBegin(GL_LINES);
    glVertex2f(0.485, 0.245);
    glVertex2f(0.42, 0.245f);
glEnd();

// Side domes
drawDome(-0.45f, -0.073f, 0.15f);
drawDome(0.45f, -0.073f, 0.15f);

glColor3f(0.0f, 0.0f, 0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.387f, 0.01f);
glVertex2f(0.387f, 0.01f);
glVertex2f(0.387f, -0.222f);
glVertex2f(-0.387f, -0.222f);
glEnd();

// Wall/Base Rectangle
glColor3f(0.9f, 0.8f, 0.6f);
glBegin(GL_QUADS);
glVertex2f(-0.38f, 0.002f);
glVertex2f(0.38f, 0.002f);
glVertex2f(0.38f, -0.222f);
glVertex2f(-0.38f, -0.222f);
glEnd();

// Draw 5 doors with black border
float doorWidth = 0.07f;
float doorHeight = 0.18f;
float startX = -0.32f;
float spacing = 0.14f;

for (int i = 0; i < 5; i++) {
float x = startX + i * spacing;
float y = -0.222f;

// Fill (brownish door)
glColor3f(0.6f, 0.3f, 0.0f);  // Rich, deep orange
glBegin(GL_QUADS);
glVertex2f(x, y);
glVertex2f(x + doorWidth, y);
glVertex2f(x + doorWidth, y + doorHeight);
glVertex2f(x, y + doorHeight);
glEnd();

// Border
glColor3f(0.0f, 0.0f, 0.0f);
glLineWidth(2.0f);
glBegin(GL_LINE_LOOP);
glVertex2f(x, y);
glVertex2f(x + doorWidth, y);
glVertex2f(x + doorWidth, y + doorHeight);
glVertex2f(x, y + doorHeight);
glEnd();
}

glColor3f(0.0f, 0.0f, 0.0f);
glBegin(GL_QUADS);
glVertex2f(-0.407f, 0.047f);
glVertex2f(0.407f, 0.047f);
glVertex2f(0.407f, 0.002f);
glVertex2f(-0.407f, 0.002f);
glEnd();

glColor3f(1.0f, 1.0f, 1.0f);
glBegin(GL_QUADS);
glVertex2f(-0.4f, 0.04f);
glVertex2f(0.4f, 0.04f);
glVertex2f(0.4f, 0.01f);
glVertex2f(-0.4f, 0.01f);
glEnd();


// Central dome
drawDome(0.0f, 0.048f, 0.35f);
drawCrescent(0.0f, 0.635f, 0.04f);

drawCrescent(-0.65f, 0.76f, 0.035f);
drawCrescent(0.65f, 0.76f, 0.035f);
drawCrescent(-0.45f, 0.65f, 0.03f);
drawCrescent(0.45f, 0.65f, 0.03f);


drawDome(0.0f, 0.37f, 0.06f);

//right tower tri
// Circle above triangle
glColor3f(0.0f, 0.0f, 0.0f); // black
glBegin(GL_POLYGON);
for (int i = 0; i < 100; ++i) {
float theta = 2.0f * 3.1415926f * float(i) / 100.0f;
float x = 0.023 * cosf(theta);
float y = 0.023f * sinf(theta);
glVertex2f(x - 0.657f, y + 0.643f); // Centered just above peak
}
glEnd();

glColor3f(1.0f, 0.84f, 0.0f); // Gold
glBegin(GL_POLYGON);
for (int i = 0; i < 100; ++i) {
float theta = 2.0f * 3.1415926f * float(i) / 100.0f;
float x = 0.018 * cosf(theta);
float y = 0.018f * sinf(theta);
glVertex2f(x - 0.657f, y + 0.643f); // Centered just above peak
}
glEnd();

glColor3f(0.0f, 0.0f, 0.0f); // black
glBegin(GL_POLYGON);
for (int i = 0; i < 100; ++i) {
float theta = 2.0f * 3.1415926f * float(i) / 100.0f;
float x = 0.023 * cosf(theta);
float y = 0.023f * sinf(theta);
glVertex2f(x + 0.657f, y + 0.643f); // Centered just above peak
}
glEnd();

glColor3f(1.0f, 0.84f, 0.0f); // Gold
glBegin(GL_POLYGON);
for (int i = 0; i < 100; ++i) {
float theta = 2.0f * 3.1415926f * float(i) / 100.0f;
float x = 0.018 * cosf(theta);
float y = 0.018f * sinf(theta);
glVertex2f(x + 0.657f, y + 0.643f); // Centered just above peak
}
glEnd();

glColor3f(0.0f, 0.0f, 0.0f); // black
glBegin(GL_TRIANGLES);
glVertex2f(-0.657f, 0.63f); // Peak
glVertex2f(-0.627f, 0.422f); // Left base
glVertex2f(-0.687f, 0.422f); // Right base
glEnd();

glColor3f(1.0f, 0.84f, 0.0f); // Gold
glBegin(GL_TRIANGLES);
glVertex2f(-0.657f, 0.587f); // Peak
glVertex2f(-0.635f, 0.415f); // Left base
glVertex2f(-0.68f, 0.415f); // Right base
glEnd();

//left tower tri
glColor3f(0.0f, 0.0f, 0.0f); // black
glBegin(GL_TRIANGLES);
glVertex2f(0.657f, 0.63f); // Peak
glVertex2f(0.627f, 0.422f); // Left base
glVertex2f(0.687f, 0.422f); // Right base
glEnd();

glColor3f(1.0f, 0.84f, 0.0f); // Gold
glBegin(GL_TRIANGLES);
glVertex2f(0.657f, 0.587f); // Peak
glVertex2f(0.635f, 0.415f); // Left base
glVertex2f(0.68f, 0.415f); // Right base
glEnd();

//mini tower tri
// Circle above the triangle
glColor3f(0.0f, 0.f, 0.0f); // black
glBegin(GL_POLYGON);
for (int i = 0; i < 100; i++) {
float theta = 2.0f * 3.14159f * i / 100;
float x = 0.02f * cos(theta); // radius = 0.025
float y = 0.02f * sin(theta);
glVertex2f(x - 0.4525f, y + 0.54f); // centered horizontally with triangle
}
glEnd();

glColor3f(1.0f, 0.84f, 0.0f); // Golden or any color you prefer
glBegin(GL_POLYGON);
for (int i = 0; i < 100; i++) {
float theta = 2.0f * 3.14159f * i / 100;
float x = 0.016f * cos(theta); // radius = 0.025
float y = 0.016f * sin(theta);
glVertex2f(x - 0.4525f, y + 0.54f); // centered horizontally with triangle
}
glEnd();

glColor3f(0.0f, 0.f, 0.0f); // black
glBegin(GL_POLYGON);
for (int i = 0; i < 100; i++) {
float theta = 2.0f * 3.14159f * i / 100;
float x = 0.02f * cos(theta); // radius = 0.025
float y = 0.02f * sin(theta);
glVertex2f(x + 0.4525f, y + 0.54f); // centered horizontally with triangle
}
glEnd();

glColor3f(1.0f, 0.84f, 0.0f); // Golden or any color you prefer
glBegin(GL_POLYGON);
for (int i = 0; i < 100; i++) {
float theta = 2.0f * 3.14159f * i / 100;
float x = 0.016f * cos(theta); // radius = 0.025
float y = 0.016f * sin(theta);
glVertex2f(x + 0.4525f, y + 0.54f); // centered horizontally with triangle
}
glEnd();

glColor3f(0.0f, 0.0f, 0.0f); // black
glBegin(GL_TRIANGLES);
glVertex2f(-0.4525f, 0.53f); // Top peak (center)
glVertex2f(-0.482f, 0.357f); // Bottom left (align with quad)
glVertex2f(-0.423f, 0.357f); // Bottom right (align with quad)
glEnd();

glColor3f(1.0f, 0.84f, 0.0f); // Golden
glBegin(GL_TRIANGLES);
glVertex2f(-0.4525f, 0.50f); // Top peak (center)
glVertex2f(-0.475f, 0.357f); // Bottom left (align with quad)
glVertex2f(-0.43f, 0.357f); // Bottom right (align with quad)
glEnd();

glColor3f(0.0f, 0.0f, 0.0f); // black
glBegin(GL_TRIANGLES);
glVertex2f(0.4525f, 0.53f); // Top peak (center)
glVertex2f(0.482f, 0.357f); // Bottom left (align with quad)
glVertex2f(0.423f, 0.357f); // Bottom right (align with quad)
glEnd();

glColor3f(1.0f, 0.84f, 0.0f); // Golden
glBegin(GL_TRIANGLES);
glVertex2f(0.4525f, 0.50f); // Top peak (center)
glVertex2f(0.475f, 0.357f); // Bottom left (align with quad)
glVertex2f(0.43f, 0.357f); // Bottom right (align with quad)
glEnd();

//center tri
glColor3f(0.0f, 0.0f, 0.0f); // black
glBegin(GL_TRIANGLES);
glVertex2f(0.0f, 0.61f); // Peak
glVertex2f(-0.025f, 0.42f); // Left base
glVertex2f(0.025f, 0.42f); // Right base
glEnd();
glColor3f(1.0f, 0.84f, 0.0f); // Gold
glBegin(GL_TRIANGLES);
glVertex2f(0.0f, 0.587f); // Peak
glVertex2f(-0.02f, 0.415f); // Left base
glVertex2f(0.02f, 0.415f); // Right base
glEnd();

//tower
glColor3f(0.0f, 0.0f, 0.0f);   //left tower
glBegin(GL_QUADS);
glVertex2f(-0.687f, 0.427f);
glVertex2f(-0.628f, 0.427f);
glVertex2f(-0.628f, -0.247f);
glVertex2f(-0.687f, -0.247f);
glEnd();

glColor3f(0.85f, 0.75f, 0.5f);
glBegin(GL_QUADS);
glVertex2f(-0.68f, 0.42f);
glVertex2f(-0.635f, 0.42f);
glVertex2f(-0.635f, -0.247f);
glVertex2f(-0.68f, -0.247f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(-0.697f, 0.33f);
glVertex2f(-0.62f, 0.33f);
glVertex2f(-0.62f, 0.30f);
glVertex2f(-0.697f, 0.30f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(5.0f);
glBegin(GL_LINES);
    glVertex2f(-0.69f, 0.315);
    glVertex2f(-0.63, 0.315f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(-0.697f, 0.12f);
glVertex2f(-0.62f, 0.12f);
glVertex2f(-0.62f, 0.09f);
glVertex2f(-0.697f, 0.09f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(5.0f);
glBegin(GL_LINES);
    glVertex2f(-0.69f, 0.105);
    glVertex2f(-0.63, 0.105f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(-0.697f, 0.09f);
glVertex2f(-0.62f, 0.09f);
glVertex2f(-0.625f, 0.06f);
glVertex2f(-0.695f, 0.06f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(4.5f);
glBegin(GL_LINES);
    glVertex2f(-0.69f, 0.075);
    glVertex2f(-0.63, 0.075f);
glEnd();



glColor3f(0.0f, 0.0f, 0.0f);   //right tower
glBegin(GL_QUADS);
glVertex2f(0.687f, 0.427f);
glVertex2f(0.628f, 0.427f);
glVertex2f(0.628f, -0.247f);
glVertex2f(0.687f, -0.247f);
glEnd();

glColor3f(0.85f, 0.75f, 0.5f);
glBegin(GL_QUADS);
glVertex2f(0.68f, 0.42f);
glVertex2f(0.635f, 0.42f);
glVertex2f(0.635f, -0.247f);
glVertex2f(0.68f, -0.247f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(0.697f, 0.33f);
glVertex2f(0.62f, 0.33f);
glVertex2f(0.62f, 0.30f);
glVertex2f(0.697f, 0.30f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(5.0f);
glBegin(GL_LINES);
    glVertex2f(0.69f, 0.315);
    glVertex2f(0.63, 0.315f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(0.697f, 0.30f);
glVertex2f(0.62f, 0.30f);
glVertex2f(0.625f, 0.27f);
glVertex2f(0.695f, 0.27f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(5.0f);
glBegin(GL_LINES);
    glVertex2f(0.69f, 0.285);
    glVertex2f(0.63, 0.285f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(-0.697f, 0.30f);
glVertex2f(-0.62f, 0.30f);
glVertex2f(-0.625f, 0.27f);
glVertex2f(-0.695f, 0.27f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(5.0f);
glBegin(GL_LINES);
    glVertex2f(-0.69f, 0.285);
    glVertex2f(-0.63, 0.285f);
glEnd();


glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(0.697f, 0.12f);
glVertex2f(0.62f, 0.12f);
glVertex2f(0.62f, 0.09f);
glVertex2f(0.697f, 0.09f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(5.0f);
glBegin(GL_LINES);
    glVertex2f(0.69f, 0.105);
    glVertex2f(0.63, 0.105f);
glEnd();

glColor3f(0.3f, 0.15f, 0.05f);
glBegin(GL_QUADS);
glVertex2f(0.697f, 0.09f);
glVertex2f(0.62f, 0.09f);
glVertex2f(0.625f, 0.06f);
glVertex2f(0.695f, 0.06f);
glEnd();

glColor3f(0.7f, 0.5f, 0.3f); // Soft tan or light wood
glLineWidth(4.5f);
glBegin(GL_LINES);
    glVertex2f(0.69f, 0.075);
    glVertex2f(0.63, 0.075f);
glEnd();


glColor3f(0.0f, 0.0f, 0.0f); //black
glBegin(GL_QUADS);
glVertex2f(-0.66f, 0.725f); // Top-left
glVertex2f(-0.652f, 0.725f); // Top-right
glVertex2f(-0.652f, 0.665f); // Bottom-right
glVertex2f(-0.66f, 0.665f); // Bottom-left
glEnd();

glColor3f(0.0f, 0.0f, 0.0f); //black
glBegin(GL_QUADS);
glVertex2f(0.66f, 0.725f); // Top-left
glVertex2f(0.652f, 0.725f); // Top-right
glVertex2f(0.652f, 0.665f); // Bottom-right
glVertex2f(0.66f, 0.665f); // Bottom-left
glEnd();

// Quad above the circle
glColor3f(0.0f, 0.0f, 0.0f); // Bblack
glBegin(GL_QUADS);
glVertex2f(-0.455f, 0.62f); // Top-left
glVertex2f(-0.4487f, 0.62f); // Top-right
glVertex2f(-0.4487f, 0.56f); // Bottom-right
glVertex2f(-0.455f, 0.56f); // Bottom-left
glEnd();

glColor3f(0.0f, 0.0f, 0.0f); // Bblack
glBegin(GL_QUADS);
glVertex2f(0.455f, 0.62f); // Top-left
glVertex2f(0.4487f, 0.62f); // Top-right
glVertex2f(0.4487f, 0.56f); // Bottom-right
glVertex2f(0.455f, 0.56f); // Bottom-left
glEnd();

glFlush();
}

void init() {
glClearColor(0.8f, 0.93f, 1.0f, 1.0f); // Light sky blue
glMatrixMode(GL_PROJECTION);
glLoadIdentity();
gluOrtho2D(-1, 1, -1, 1);
}

int main(int argc, char** argv) {
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(800, 800);
glutCreateWindow("Detailed Mosque Drawing - OpenGL");
init();
glutDisplayFunc(drawMosque);
glutMainLoop();
return 0;
}
