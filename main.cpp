#include "roboticArm.h"
#include <iostream>

int main() {

	RoboticArm brazo;

	std::cout << "Estado inicial: (x:  " << brazo.getX() << ", y: " << brazo.getY() << ", z: " << brazo.getZ() << "), sujetando: " << std::boolalpha << brazo.getSujetando() << std::endl;

	brazo.move(1.0, 2.5, 3.0);
	std::cout << "Coordenadas después de mover el brazo: (x: " << brazo.getX() << ", y: " << brazo.getY() << ", z: " << brazo.getZ() << "), sujetando: " << std::boolalpha << brazo.getSujetando() << std::endl;

	brazo.grab();
	//std::cout << "Estado del brazo: " << brazo.getSujetando() << std::endl;
	std::cout << std::boolalpha << "Estado del brazo: sujetando =  " << brazo.getSujetando() << std::endl;

	return 0;
}

