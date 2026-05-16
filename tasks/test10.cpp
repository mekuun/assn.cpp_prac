#pragma once

#include <iostream>

#define DEFAULT_SCREEN_WIDTH 1024
#define DEFAULT_SCREEN_HEIGHT 768
#define DEFAULT_COLOR_DEPTH 32
#define MAX_CONNECTIONS 50

#define PRINT_CONFIG std::cout << "Printing GUI Configuration..." << std::endl;
#define PRINT_STATE std::cout << "Printing Application State..." << std::endl;

#define SCREEN_AREA(x, y) ((x) * (y))
#define CONNECTIONS_REMAINING() (MAX_CONNECTIONS - activeConnections)

int activeConnections = 0;

void printGUIConfig() {
    std::cout << "Screen Width: " << DEFAULT_SCREEN_WIDTH << std::endl;
    std::cout << "Screen Height: " << DEFAULT_SCREEN_HEIGHT << std::endl;
    std::cout << "Color Depth: " << DEFAULT_COLOR_DEPTH << std::endl;
}

void printAppState() {
    std::cout << "Active Connections: " << activeConnections << std::endl;
    std::cout << "Max Connections: " << MAX_CONNECTIONS << std::endl;
}
