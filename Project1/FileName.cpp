#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>
#include <iostream>
#include "Shader.h"
#include "Vertices.h"

const unsigned int SCR_WIDTH = 1000;
const unsigned int SCR_HEIGHT = 800;

struct ComponentTransform {
    float scale = 1.0f, rotation = 0.0f, offsetX = 0.0f, offsetY = 0.0f;
};

// Global state
float fanRotation = 0.0f, planeScale = 1.0f, planeRotation = 0.0f;
float planePositionX = 0.0f, planePositionY = 0.0f;
bool rotateClockwise = false;

ComponentTransform bladeTransform, frontWingTransform, tailWingTransform, bodyTransform, enginePodTransform;
static float planeVertices[sizeof(plane) / sizeof(float)];

enum ComponentMode { NONE, WHOLE_PLANE, BLADE, FRONT_WING, TAIL_WING, BODY, ENGINE_POD };
ComponentMode currentMode = NONE;

void transformComponent(int start, int end, float cx, float cy, const ComponentTransform& t) {
    glm::mat4 m = glm::translate(glm::mat4(1.0f), glm::vec3(cx + t.offsetX, cy + t.offsetY, 0.0f));
    m = glm::rotate(m, t.rotation, glm::vec3(0.0f, 0.0f, 1.0f));
    m = glm::scale(m, glm::vec3(t.scale, t.scale, 1.0f));
    m = glm::translate(m, glm::vec3(-cx, -cy, 0.0f));

    for (int v = start; v < end; v++) {
        int i = v * 5;
        glm::vec4 vertex = m * glm::vec4(plane[i], plane[i + 1], 0.0f, 1.0f);
        planeVertices[i] = vertex.x;
        planeVertices[i + 1] = vertex.y;
    }
}

void applyComponentTransformations() {
    memcpy(planeVertices, plane, sizeof(plane));
    transformComponent(0, 39, 0.0f, 0.0f, bodyTransform);
    transformComponent(39, 45, -0.325f, 0.05f, frontWingTransform);
    transformComponent(45, 51, 0.325f, 0.05f, frontWingTransform);
    transformComponent(51, 57, -0.27f, -0.59f, tailWingTransform);
    transformComponent(57, 63, 0.27f, -0.59f, tailWingTransform);
    transformComponent(63, 69, -0.415f, -0.175f, enginePodTransform);
    transformComponent(69, 75, 0.415f, -0.175f, enginePodTransform);
}

bool keyPressed(GLFWwindow* w, int key, bool& state) {
    bool pressed = glfwGetKey(w, key) == GLFW_PRESS;
    if (pressed && !state) { state = true; return true; }
    if (!pressed) state = false;
    return false;
}

void processInput(GLFWwindow* window) {
    if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
        glfwSetWindowShouldClose(window, true);

    if (glfwGetKey(window, GLFW_KEY_R) == GLFW_PRESS) rotateClockwise = true;
    if (glfwGetKey(window, GLFW_KEY_T) == GLFW_PRESS) rotateClockwise = false;

    static bool key[10] = { false };
    if (keyPressed(window, GLFW_KEY_0, key[0])) { currentMode = WHOLE_PLANE; std::cout << "Mode: WHOLE_PLANE\n"; }
    if (keyPressed(window, GLFW_KEY_1, key[1])) { currentMode = BLADE; std::cout << "Mode: BLADE\n"; }
    if (keyPressed(window, GLFW_KEY_2, key[2])) { currentMode = FRONT_WING; std::cout << "Mode: FRONT_WING\n"; }
    if (keyPressed(window, GLFW_KEY_3, key[3])) { currentMode = TAIL_WING; std::cout << "Mode: TAIL_WING\n"; }
    if (keyPressed(window, GLFW_KEY_4, key[4])) { currentMode = BODY; std::cout << "Mode: BODY\n"; }
    if (keyPressed(window, GLFW_KEY_5, key[5])) { currentMode = ENGINE_POD; std::cout << "Mode: ENGINE_POD\n"; }

    ComponentTransform* t = nullptr;
    bool isPlane = currentMode == WHOLE_PLANE;

    if (currentMode == BLADE) t = &bladeTransform;
    else if (currentMode == FRONT_WING) t = &frontWingTransform;
    else if (currentMode == TAIL_WING) t = &tailWingTransform;
    else if (currentMode == BODY) t = &bodyTransform;
    else if (currentMode == ENGINE_POD) t = &enginePodTransform;

    if (t || isPlane) {
        if (keyPressed(window, GLFW_KEY_B, key[6])) (isPlane ? planeScale : t->scale) *= 1.25f;
        if (keyPressed(window, GLFW_KEY_S, key[7])) (isPlane ? planeScale : t->scale) *= 0.75f;
        if (keyPressed(window, GLFW_KEY_SPACE, key[8])) (isPlane ? planeRotation : t->rotation) += glm::radians(15.0f);
        if (keyPressed(window, GLFW_KEY_A, key[9])) (isPlane ? planePositionX : t->offsetX) -= isPlane ? 0.1f : 0.05f;

        static bool kd = false, kw = false, kx = false;
        if (keyPressed(window, GLFW_KEY_D, kd)) (isPlane ? planePositionX : t->offsetX) += isPlane ? 0.1f : 0.05f;
        if (keyPressed(window, GLFW_KEY_W, kw)) (isPlane ? planePositionY : t->offsetY) += isPlane ? 0.1f : 0.05f;
        if (keyPressed(window, GLFW_KEY_X, kx)) (isPlane ? planePositionY : t->offsetY) -= isPlane ? 0.1f : 0.05f;
    }

    static bool arrowKeys[5] = { false };
    if (keyPressed(window, GLFW_KEY_LEFT, arrowKeys[0])) planePositionX -= 0.1f;
    if (keyPressed(window, GLFW_KEY_RIGHT, arrowKeys[1])) planePositionX += 0.1f;
    if (keyPressed(window, GLFW_KEY_UP, arrowKeys[2])) planePositionY += 0.1f;
    if (keyPressed(window, GLFW_KEY_DOWN, arrowKeys[3])) planePositionY -= 0.1f;

    if (keyPressed(window, GLFW_KEY_P, arrowKeys[4])) {
        planeScale = planeRotation = planePositionX = planePositionY = fanRotation = 0.0f;
        planeScale = 1.0f;
        rotateClockwise = false;
        currentMode = NONE;
        bladeTransform = frontWingTransform = tailWingTransform = bodyTransform = enginePodTransform = ComponentTransform();
    }
}

int main() {
    glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    GLFWwindow* window = glfwCreateWindow(SCR_WIDTH, SCR_HEIGHT, "Airplane Control", NULL, NULL);
    if (!window) { std::cout << "Failed to create window\n"; glfwTerminate(); return -1; }

    glfwMakeContextCurrent(window);
    glfwSetFramebufferSizeCallback(window, [](GLFWwindow*, int w, int h) { glViewport(0, 0, w, h); });

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cout << "Failed to initialize GLAD\n"; return -1;
    }

    std::cout << "Controls: 0=Plane | 1-5=Components | B/S=Scale | SPACE=Rotate | WASD/Arrows=Move | R/T=Fan | P=Reset\n";

    Shader shaderProgram("vertex.glsl", "fragment.glsl");
    memcpy(planeVertices, plane, sizeof(plane));

    unsigned int VAO[3], VBO[3];
    glGenVertexArrays(3, VAO);
    glGenBuffers(3, VBO);

    for (int i = 0; i < 3; i++) {
        glBindVertexArray(VAO[i]);
        glBindBuffer(GL_ARRAY_BUFFER, VBO[i]);

        const void* data = (i == 0) ? plane : (i == 1) ? centerFanBlade : centerDot;
        size_t size = (i == 0) ? sizeof(plane) : (i == 1) ? sizeof(centerFanBlade) : sizeof(centerDot);

        glBufferData(GL_ARRAY_BUFFER, size, data, i == 0 ? GL_DYNAMIC_DRAW : GL_STATIC_DRAW);
        glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 5 * sizeof(float), (void*)0);
        glEnableVertexAttribArray(0);
        glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 5 * sizeof(float), (void*)(2 * sizeof(float)));
        glEnableVertexAttribArray(1);
    }

    unsigned int transformLoc = glGetUniformLocation(shaderProgram.ID, "transform");

    while (!glfwWindowShouldClose(window)) {
        processInput(window);

        if (rotateClockwise) fanRotation -= 0.05f;
        applyComponentTransformations();

        glBindBuffer(GL_COPY_WRITE_BUFFER, VBO[0]);
        glBufferSubData(GL_COPY_WRITE_BUFFER, 0, sizeof(plane), planeVertices);

        glClearColor(0.53f, 0.81f, 0.92f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        glUseProgram(shaderProgram.ID);

        glm::mat4 planeMat = glm::translate(glm::mat4(1.0f), glm::vec3(planePositionX, planePositionY, 0.0f));
        planeMat = glm::rotate(planeMat, planeRotation, glm::vec3(0.0f, 0.0f, 1.0f));
        planeMat = glm::scale(planeMat, glm::vec3(planeScale, planeScale, 1.0f));

        glUniformMatrix4fv(transformLoc, 1, GL_FALSE, glm::value_ptr(planeMat));
        glBindVertexArray(VAO[0]);
        glDrawArrays(GL_TRIANGLES, 0, PLANE_VERTEX_COUNT);

        glm::mat4 fanMat = glm::translate(glm::mat4(1.0f),
            glm::vec3(planePositionX + FAN_CENTER_X + bladeTransform.offsetX,
                planePositionY + FAN_CENTER_Y + bladeTransform.offsetY, 0.0f));
        fanMat = glm::rotate(fanMat, planeRotation, glm::vec3(0.0f, 0.0f, 1.0f));
        fanMat = glm::scale(fanMat, glm::vec3(planeScale, planeScale, 1.0f));
        fanMat = glm::rotate(fanMat, fanRotation * 1.5f, glm::vec3(0.0f, 0.0f, 1.0f));
        fanMat = glm::rotate(fanMat, bladeTransform.rotation, glm::vec3(0.0f, 0.0f, 1.0f));
        fanMat = glm::scale(fanMat, glm::vec3(bladeTransform.scale, bladeTransform.scale, 1.0f));
        fanMat = glm::translate(fanMat, glm::vec3(-FAN_CENTER_X, -FAN_CENTER_Y, 0.0f));

        glUniformMatrix4fv(transformLoc, 1, GL_FALSE, glm::value_ptr(fanMat));
        glBindVertexArray(VAO[1]);
        glDrawArrays(GL_TRIANGLES, 0, CENTER_FAN_VERTEX_COUNT);

        glm::mat4 dotMat = glm::translate(glm::mat4(1.0f),
            glm::vec3(planePositionX + FAN_CENTER_X, planePositionY + FAN_CENTER_Y, 0.0f));
        dotMat = glm::rotate(dotMat, planeRotation, glm::vec3(0.0f, 0.0f, 1.0f));
        dotMat = glm::scale(dotMat, glm::vec3(planeScale, planeScale, 1.0f));
        dotMat = glm::translate(dotMat, glm::vec3(-FAN_CENTER_X, -FAN_CENTER_Y, 0.0f));

        glUniformMatrix4fv(transformLoc, 1, GL_FALSE, glm::value_ptr(dotMat));
        glBindVertexArray(VAO[2]);
        glDrawArrays(GL_TRIANGLES, 0, CENTER_DOT_VERTEX_COUNT);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glDeleteVertexArrays(3, VAO);
    glDeleteBuffers(3, VBO);
    glDeleteProgram(shaderProgram.ID);
    glfwTerminate();
    return 0;
}