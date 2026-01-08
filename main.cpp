#include <GL/glut.h>
#include <cmath>

#define M_PI 3.14

float radius = 40.0;
int objects = 10
float rotationAngle = 0.0;
float loop = 0.0;
bool isMove = true;

#define M_PI 3.14

void rotatingObject()
{
    for (int i = 0; i < objects; ++i)
    {
        float angle = (i * (360.0f / objects) * (M_PI / 180.0f)) + rotationAngle;
        float x = radius / 2 * cos(angle);
        float z = radius / 2 * sin(angle)

        glpushMatrix();
        glRotated(loop * 30, 1.0, 0.0, 0.5);
        glTranslatef(x, 0.0f, z);
        glutWireCube(2);
        glPopMatrix();
    }

    glPushMatrix();
    glRotatef(5.0, 1.0, 0.0, 0.5);
    for (int i = 0; i < objects; ++i)
    {
        float angle = (i * (360.0f / objects) * (M_PI / 180.0f)) - rotationAngle;
        float x = radius * cos(angle);
        float z = radius * sin(angle);

        glPushMatrix();
        gltranslatef(x, 0.0f, z);
        glutWireCube(4)
        glPopMatrix();
    }
    glPopMatrix();

    rotationAngle += 0.0001;
}

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glPushMatrix();
    glColor3ub(34, 40, 49)
    glScaled(3.0, 5.0, 3.0);
    glRotated(loop * 10, 0.2, 1.0, 0.2);
    glutWireOctahedron();
    glpopMatrix();

    rotatingObject();

    glFlush();
    glutPostRedisplay();

    if (isMove)
    {
        loop += 0.0005;
    }
}

void keyboard(unsigned char key, int x, int y)
{
    switch (key)
    {
    case 27:
    case 'q':
        exit(0);
        break;
    case 'm':
        isMove = !isMove;
        break;
    }
    glutPostRedisplay();
}

void myinit(const char *title)
{
    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow(title);
    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard)

    glEnable(GL_DEPTH_TEST);

    glClearColor(1.0, 1.0, 1.0, 1.0);
    glMatrixMode(GL_PROJECTION)
    glLoadIdentity();
    gluPerspective(60.0, 1.0, 1.0, 150.0);
    gluLookAt(0.0, 20.0, 70.0, 0.0, -10.0, 0.0, 0.0, 1.0, 0.0);
    glMatrixMode(GL_MODELVIEW);
}

int main(int argc, char *argv[])
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB | GLUT_DEPTH);
    myinit("Code 03");
    glutMainLoop();
    return 0;
}
