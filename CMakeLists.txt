cmake_minimum_required(VERSION 4.0)
project(Martin_Baratte_TP_examen_CPP)

set(CMAKE_CXX_STANDARD 20)

add_executable(Martin_Baratte_TP_examen_CPP main.cpp
        Animal.cpp
        Animal.h
        Mammal.cpp
        Mammal.h
        Bird.cpp
        Bird.h
        Reptile.cpp
        Reptile.h
        Zoo.cpp
        Zoo.h
        KNN.h
        KNNDouble.h
        KNNString.h)
