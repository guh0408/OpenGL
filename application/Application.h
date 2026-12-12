//
// Created by gu0408 on 2026/12/12.
//
#pragma once


#include <iostream>


#define app Application::getInstance()


class Application {
public:
    ~Application();
    static Application* getInstance();


private:
    static Application* mInstance;
    Application();

};