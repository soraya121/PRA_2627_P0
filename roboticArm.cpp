#include "roboticArm.h"

RoboticArm::RoboticArm(){
	x = 0.0;
	y = 0.0;
	z = 0.0;
	sujetando = false;
}

RoboticArm::RoboticArm(double x1, double y1, double z1){
	x = x1;
	y = y1;
	z = z1;
	sujetando = false;
}

double RoboticArm::getX() const {
	return x;
}

double RoboticArm::getY() const {
	return y;
}

double RoboticArm::getZ() const {
	return z;
}

bool RoboticArm::getSujetando() const {
	return sujetando;
}

void RoboticArm::grab() {
	sujetando = true;
}

void RoboticArm::release() {
	sujetando = false;
}

void RoboticArm::move(double xf, double yf, double zf) {
	x = xf;
	y = yf;
	z = zf;
}
