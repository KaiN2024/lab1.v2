#define GLEW_DLL
#define GLF_DLL

#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <iostream>

int main() {
    if (!glfwInit()) {
        fprintf(stderr, "EROR start \n");
        return 1;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 1);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0);

    // Создание окна
    GLFWwindow* window = glfwCreateWindow(512, 512, "Main", NULL, NULL);
    if (!window) {
        glfwTerminate();
        return -1;
    }
    glfwMakeContextCurrent(window);

    glewExperimental = GL_TRUE;

    GLenum ret = glewInit();
    if (GLEW_OK != ret) {
        fprintf(stderr, "ERROR: GLEW %s\n", glewGetErrorString(ret));
        return 1;
    }

    // Главный цикл
    while (!glfwWindowShouldClose(window)) {
        // Устанавливаем белый цвет фона
        glClearColor(1.0, 1.0, 1.0, 1.0);
        glClear(GL_COLOR_BUFFER_BIT);

        // Рисуем прямоугольник
        glBegin(GL_QUADS);
        glColor3f(0.2, 1.0, 1.0); // Цвет прямоугольника 

        // Координаты прямоугольника (X, Y)
        glVertex2f(-0.5, -0.3);  // левый нижний угол
        glVertex2f(0.5, -0.3);   // правый нижний угол
        glVertex2f(0.5, 0.3);    // правый верхний угол
        glVertex2f(-0.5, 0.3);   // левый верхний угол

        glEnd();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    // Очистка
    glfwDestroyWindow(window);
    glfwTerminate();
    return 0;
}