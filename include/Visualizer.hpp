#pragma once
#include "Interfaces.hpp"
#include <SFML/Graphics.hpp>
#include <string>
#include <vector>
using namespace sf;
using namespace std;
class Visualizer {
private:
    RenderWindow window;
    Color backdrop;
    unsigned int width;
    unsigned int height;
    string title;

public:
    Visualizer(unsigned int windowWidth, unsigned int windowHeight, const string& windowTitle);

    void open();
    bool isOpen() const;
    void pollCloseEvent();
    void clearFrame();
    void renderItem(const IDrawable& item);
    void renderAll(const vector<const IDrawable*>& items);
    void presentFrame();
};
