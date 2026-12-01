#include<iostream>
#include<GLAD/glad.h>
#include<GLFW/glfw3.h>


int main() {

	//初始化GLFW
	glfwInit();
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);


	//创建窗口对象
	GLFWwindow* window = glfwCreateWindow(800, 600, "Hello, Woeld! ", NULL, NULL);


	//设置绘制舞台
	glfwMakeContextCurrent(window);


	//窗体循环
	while (!glfwWindowShouldClose(window)) {

		//接受并分发窗口消息
		glfwPollEvents();

	}


	//退出清理
	glfwTerminate();


	return 0;
}
