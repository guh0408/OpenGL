//
// Created by gu0408 on 2026/12/12.
//


#include "Application.h"


Application* Application::mInstance = nullptr;

Application *Application::getInstance() {
    if (mInstance = nullptr) {
        mInstance = new Application();
    }

    return mInstance;
}

Application::Application() {

}

Application::~Application() {

}
