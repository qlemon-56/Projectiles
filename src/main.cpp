#define GLAD_GL_IMPLEMENTATION
#include <glad/gl.h>
#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>
#include "linmath.h/linmath.h"
#include <cstdlib>
#include <iostream>

using namespace std;


// declare vertices
float vertices[] {
    -0.5f, -0.5f, 0.0f,
    0.5f, -0.5f, 0.0f,
    0.0f,  0.5f, 0.0f
};

// making the vertex shader
const char* vertexShaderSource = "version 330 core\n"
    "layout (location = 0) in vec3 aPos;\n"
    "void main()\n"
    "{\n"
    "   gl_Position = vec4(aPos.x, aPos.y, aPos.z, 1.0);\n"
    "}\0";

// making the fragment shader
const char* fragmentShaderSource = "#version 330 core\n"
    "out vec4 FragColor;\n"
    "void main()\n"
    "{\n"
    "   FragColor = vec4(1.0f, 0.5f, 0.2f, 1.0f);\n"
    "}\0";



int main()
{
    // entry and setup
    if (!glfwInit()) exit(EXIT_FAILURE);

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);


    // create OpenGL object
    unsigned int VBO;
    glGenBuffers(1, &VBO);
    // bind buffer
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    // copy buffer data into memory
    glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);



    /* VERTEX SHADER */
    // create shader object
    unsigned int vertexShader = glCreateShader(GL_VERTEX_SHADER);

    // create shader -> this compiles the GLSL code we wrote earlier
    // 1st arg is shader object, 2nd is num of GLSL code lines, 3rd is the GLSL code, 4th is nullptr
    glShaderSource(vertexShader, 1, &vertexShaderSource, nullptr);

    // we can check success of compilation like so
    int success;
    char infoLog[512];
    glGetShaderiv(vertexShader, GL_COMPILE_STATUS, &success);

    if (!success) {
        glGetShaderInfoLog(vertexShader, 512, nullptr, infoLog);
        cout << "ERROR: Shader vertex compilation failed\n" << infoLog << endl;
    }


    /* FRAGMENT SHADER*/
    // now we can create the fragment shader which is pretty similar to vertex shader
    unsigned int fragmentShader = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fragmentShader, 1, &fragmentShaderSource, nullptr);

    // then we can also check for compilation errors here
    int fragSuccess;
    char fragInfoLog[512];
    glGetShaderiv(fragmentShader, GL_COMPILE_STATUS, &fragSuccess);
    if (!fragSuccess) {
        glGetShaderInfoLog(fragmentShader, 512, nullptr, fragInfoLog);
        cout << "ERROR: Fragment shader compilation failed \n" << fragInfoLog << endl;
    }


    /* SHADER PROGRAM OBJECT */
    unsigned int shaderProgram = glCreateProgram();
    glAttachShader(shaderProgram, vertexShader);    // attach vertexShader
    glAttachShader(shaderProgram, fragmentShader);  // attach fragmentShader
    glLinkProgram(shaderProgram);                   // link shaders

    // we can also check if this failed
    int linkSuccess;
    char linkInfoLog[512];
    glGetProgramiv(shaderProgram, GL_LINK_STATUS, &linkSuccess);
    if (!linkSuccess) {
        glGetProgramInfoLog(shaderProgram, 512, nullptr, linkInfoLog);
        cout << "ERROR: shader linking failed" << linkInfoLog << endl;
    }

    // finally if it passes we can delete the shader object and call use program
    glUseProgram(shaderProgram);
    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);


    GLFWwindow* window = glfwCreateWindow(1600, 800, "Projectiles", nullptr, nullptr);
    if (!window)
    {
        glfwTerminate();
        exit(EXIT_FAILURE);
    }


    // main loop where program runs (app is displayed)
    while (!glfwWindowShouldClose(window))
    {

    }

    // let's keep this
    glfwDestroyWindow(window);

    glfwTerminate();
    exit(EXIT_SUCCESS);
}
