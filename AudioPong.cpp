#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>

using namespace sf;

class AudioPong {
public:
    AudioPong() : window(VideoMode(800, 600), "Audio Pong") {
        // Load sounds
        if (!ballBuffer.loadFromFile("ball.wav")) {
            // handle error
        }
        ballSound.setBuffer(ballBuffer);
        ballSound.setMinDistance(100.f);
        ballSound.setAttenuation(1.f);
        
        menuFont.loadFromFile("menu_font.ttf");
        initMenu();
    }

    void run() {
        while (window.isOpen()) {
            processEvents();
            update();
            render();
        }
    }

private:
    RenderWindow window;
    CircleShape ball;
    SoundBuffer ballBuffer;
    Sound ballSound;
    Font menuFont;
    bool isGameRunning = false;
    
    void initMenu() {
        // Initialize menu options
    }

    void processEvents() {
        Event event;
        while (window.pollEvent(event)) {
            if (event.type == Event::Closed)
                window.close();
            // Handle menu navigation and game start
        }
    }

    void update() {
        // Game logic
        if (isGameRunning) {
            // Update ball position and play sound based on position
            ballSound.setPosition(ball.getPosition().x, ball.getPosition().y, 0.f);
        }
    }

    void render() {
        window.clear();
        if (isGameRunning) {
            // Draw the game
            window.draw(ball);
        } else {
            // Draw menu
        }
        window.display();
    }
};

int main() {
    AudioPong pong;
    pong.run();
    return 0;
}