#include <GLFW/glfw3.h>
#include <windows.h>
#include <math.h>
#include <chrono>
#include <iostream>

// Project libraries
#include "Geometry/Triangle/TriangleNew.h"
#include "Refresh/Refresh.h"


int main(void)
{
    GLFWwindow* window;

    /* Initialize the library */
    if (!glfwInit())
        return -1;

    /* Create a windowed mode window and its OpenGL context */
    window = glfwCreateWindow(640, 640, "Hello World", NULL, NULL);

    if (!window)
    {
        glfwTerminate();
        return -1;
    }

    /* Make the window's context current */
    glfwMakeContextCurrent(window);

    // Local variables
    float t = 0.0f; // Seconds
    float pts[6];

    // Objects
    auto refreshment = Refresh(60.0f); // Hz 60
    auto triangle = TriangleNew(1.0f); // Radius 1

    // To be preset
    triangle.SetCentralOffset(0.5, 0.0); // X, Y
    triangle.SetSelfRotationSpeed(0.2); // Hz 

    /* Loop until the user closes the window */
    while (!glfwWindowShouldClose(window))
    {
        // Starting frame
        refreshment.Reset();

        /* Render here */
        glClear(GL_COLOR_BUFFER_BIT);

        // Compute triangles positions
        triangle.RotateStep(t);
        triangle.GetXYPoints(pts);
        glBegin(GL_TRIANGLES);
        glVertex2f(pts[0], pts[1]);
        glVertex2f(pts[2], pts[3]);
        glVertex2f(pts[4], pts[5]);
        glEnd();

        /* Swap front and back buffers */
        glfwSwapBuffers(window);

        /* Poll for and process events */
        glfwPollEvents();

        // Ending frame
        while (!refreshment.GetOvershooted())
        {
            Sleep(refreshment.GetSleepTimeMilliseconds());
        }

        t += refreshment.GetDtMilliseconds() * 1e-3; // Seconds

        if (int(t) % 2 == 0)
        {
            triangle.SetCentralOffset(0.05, 0.0, t);
        }
        else
        {
            triangle.SetCentralOffset(-0.05, 0.0, t);
        }
        // Sleep(1000);
    }

    glfwTerminate();
    return 0;
}