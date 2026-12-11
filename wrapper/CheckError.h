//
// Created by gu0408 on 2026/12/12.
//

#pragma once


#ifdef DEBUG
#define GL_CALL(func) func;checkError();
#else
#define GL_CALL(func) func;
#endif


void checkError();