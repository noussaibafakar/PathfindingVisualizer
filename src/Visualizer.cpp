#include "Visualizer.hpp"

Visualizer::Visualizer(unsigned int windowWidth, unsigned int windowHeight, const string& windowTitle)
    : backdrop(45, 45, 50),
    width(windowWidth),
    height(windowHeight),
    title(windowTitle) {
}

void Visualizer::open() {
    window.create(VideoMode(width, height), title);
}

bool Visualizer::isOpen() const {
    return window.isOpen();
}

void Visualizer::pollCloseEvent() {
    sf::Event event;
    while (window.pollEvent(event)) {
        if (event.type == Event::Closed) {
            window.close();
        }
    }
}

void Visualizer::clearFrame() {
    window.clear(backdrop);
}

void Visualizer::renderItem(const IDrawable& item) {
    item.draw(window);
}

void Visualizer::renderAll(const vector<const IDrawable*>& items) {
    for (const IDrawable* item : items) {
        if (item != nullptr) {
            item->draw(window);
        }
    }
}

void Visualizer::presentFrame() {
    window.display();
}