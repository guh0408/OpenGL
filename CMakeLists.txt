#CMake版本
cmake_minimum_required(VERSION 3.10)


#工程名
project(OpenGL)


#C++版本
set(CMAKE_CXX_STANDARD 20)

#向项目中加入全局预编译宏"DEBUG"
add_definitions(-DDEBUG)


#添加头文件搜索目录
include_directories(
	SYSTEM ${CMAKE_CURRENT_SOURCE_DIR}/thirdParty/include
)


#链接库搜索目录
link_directories(
	SYSTEM ${CMAKE_CURRENT_SOURCE_DIR}/thirdParty/lib
)


add_subdirectory(wrapper)
add_subdirectory(application)


#生成exe
add_executable(openglDemo "main.cpp" "glad.c")


#链接
target_link_libraries(openglDemo glfw3.lib wrapper app)
