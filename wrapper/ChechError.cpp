//
// Created by gu0408 on 2026/12/12.
//

#include "CheckError.h"
#include <iostream>
#include <glad/glad.h>
#include <assert.h>
#include <string>

void checkError() {
    std::string error = "";

    GLenum errorCode = glGetError();

    if (errorCode != GL_NO_ERROR){
        switch (errorCode) {
            case GL_INVALID_ENUM:       error= "GL_INVALID_ENUM";      break;
            case GL_INVALID_VALUE:      error= "GL_INVALID_VALUE";     break;
            case GL_INVALID_OPERATION:  error= "GL_INVALID_OPERATION"; break;
            case GL_OUT_OF_MEMORY:      error= "GL_OUT_OF_MEMORY";     break;
            default:
                error="UNKNOWN";
                break;
        }
        std::cout << "error: " << error << std::endl;
        std::cout << "error code: " << errorCode << std::endl;

        assert(false);
    }
}