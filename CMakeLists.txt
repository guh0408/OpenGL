#CMake版本
cmake_minimum_required(VERSION 3.10)


#工程名
project(01_OpenGL_W)


#C++版本
set(CMAKE_CXX_STANDARD 17)


#添加头文件搜索目录
include_directories(
	SYSTEM ${CMAKE_CURRENT_SOURCE_DIR}/thirdParty/include
)


#链接库搜索目录
link_directories(
	SYSTEM ${CMAKE_CURRENT_SOURCE_DIR}/thirdParty/lib
)



#生成exe
add_executable(openglStudy "main.cpp" "glad.c")


#链接
target_link_libraries(openglStudy glfw3.lib)