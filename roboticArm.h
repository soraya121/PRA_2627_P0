#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
	private: 
		double x, y, z;
		bool sujetando;
	
	public:
		//constructor
		RoboticArm();
		RoboticArm(double x1, double y1, double z1);

		//consultor por atributo privado
		double getX() const;
		double getY() const;
		double getZ() const;
		bool getSujetando() const; //nombre diferente al atributo para que no se 					    //confundan

		//método grab
		void grab();
		void release();
		void move(double xf, double yf, double zf);
};

#endif
 
