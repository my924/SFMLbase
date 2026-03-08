#include<iostream>
#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <SFML/System.hpp>
using namespace sf;
using namespace std;

int main()
{
	RenderWindow window(VideoMode({ 640, 430 }), "SFML works!");

	int dir = 0;


	CircleShape hoop(50.f);
	hoop.setFillColor(sf::Color::Black);
	hoop.setOutlineThickness(5.f);
	hoop.setOutlineColor(sf::Color::Blue);
	hoop.setPosition(Vector2f(50.f, 10.f));

	CircleShape ball{20.f};
	ball.setFillColor(Color::Red);
	Vector2i mousePos = Mouse::getPosition(window);
	ball.setPosition(Vector2f(static_cast<float>(mousePos.x), ball.getPosition().y));
	while (window.isOpen())
	{
		while (const std::optional event = window.pollEvent())
		{
			if (event->is<sf::Event::Closed>())
				window.close();
		}
	
		window.clear(Color::White);


		window.draw(hoop);
		window.draw(ball);
		window.display();
	}
}