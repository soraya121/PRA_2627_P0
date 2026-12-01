#Compilador CXX = g++
#Flags CXXFLAGS = -Wall -Wextra -std=c++17
#TARGET = brazo_test
#OBJS = main.o roboticArm.o

#Regla por defecto
all: brazo_test

#Enlazar .o para crear el ejecutable
brazo_test: main.o roboticArm.o
	c++ -Wall -g -Wextra  -o brazo_test main.o roboticArm.o

#Compilar roboticArm
roboticArm.o: roboticArm.cpp roboticArm.h
	g++ -c roboticArm.cpp

#Compilar main
main.o: main.cpp roboticArm.h 
	c++ -Wall -g -Wextra  -c main.cpp

#Ejecutar brazo_test
test: brazo_test
	./brazo_test

#Borrar .o y ejecutable
clean: 
	rm -f main.o roboticArm.o brazo_test
