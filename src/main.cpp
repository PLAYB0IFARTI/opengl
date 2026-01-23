#include <GLFW/glfw3.h>

int main()
{
    if (!glfwInit()) return -1;
    // initiates the window
    GLFWwindow* window = glfwCreateWindow(800, 600, "White Triangle", NULL, NULL);
    // if window somehow isnt made then it just exits
    if (!window) { glfwTerminate(); return -1; }
    // makes it the current window
    glfwMakeContextCurrent(window);

    // while the window isnt closed
    while (!glfwWindowShouldClose(window))
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // black background

        // basically clears to its base state
        glClear(GL_COLOR_BUFFER_BIT);

        glColor3f(1.0f, 1.0f, 1.0f); // white color


        glBegin(GL_TRIANGLES);
            glVertex2f(-0.5f, -0.5f); // left
            glVertex2f( 0.5f, -0.5f); // right
            glVertex2f( 0.0f,  0.5f);
        glEnd();

        // when dynamic, it will go towards the next window but show the front one first
        glfwSwapBuffers(window);
        // basically the mouse/keyboard handler
        glfwPollEvents();
    }

    // if closed the program terminates 
    glfwDestroyWindow(window);
    glfwTerminate();
    return 0;
}