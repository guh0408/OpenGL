#include <iostream>
#include <GLAD/glad.h>
#include <GLFW/glfw3.h>
#include <assert.h>
#include "wrapper/CheckError.h"
#include "application/Application.h"

//窗口大小回调函数
void frameBufferSizeCallBack(GLFWwindow* window, int width, int height) {
	std::cout << "width: " << width << " height: " << height << std::endl;
	GL_CALL(glViewport(0, 0, width, height));
}


//键盘响应回调函数
void keyCallBack(GLFWwindow* window, int key, int scancode, int action, int mods) {
	std::cout << "key: " << key << " action: " << action << " mods: " << mods << std::endl;
}


int main() {

	//初始化GLFW
	glfwInit();
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);


	//创建窗口对象
	GLFWwindow* window = glfwCreateWindow(800, 600, "OpenGL", NULL, NULL);


	//设置绘制舞台
	glfwMakeContextCurrent(window);


	//监听窗体大小变化
	glfwSetFramebufferSizeCallback(window, frameBufferSizeCallBack);
	//监听键盘按键
	glfwSetKeyCallback(window, keyCallBack);


	//使用GLAD加载OpenGL函数
	if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
		std::cout << "Failed to initialize GLAD" << std::endl;
		return -1;
	}else {
		std::cout << "Initialize GLAD success!" << std::endl;
	}


	//设置视口（viewport）
	GL_CALL(glViewport(0, 0, 800, 600));
	//清理颜色
	GL_CALL(glClearColor(1.0f, 0.6f, 1.0f, 1.0f));


	//窗体循环
	while (!glfwWindowShouldClose(window)) {
		//接受并分发窗口消息
		glfwPollEvents();


		//清理画布
		GL_CALL(glClear(GL_COLOR_BUFFER_BIT));



		//todo: 执行渲染操作


		//切换双缓存
		glfwSwapBuffers(window);
	}


	//退出清理
	glfwTerminate();


	return 0;
}
