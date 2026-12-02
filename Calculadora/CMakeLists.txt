# CMakeList.txt : CMake project for vs_template, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (calculadora "Excepciones.cpp"
                            "Excepciones.h"
                            "Funciones.cpp"
                            "Funciones.h"
                            "main.cpp"
                            "Matriz.cpp"
                            "Matriz.h"
                            "Sistema.cpp"
                            "Sistema.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET calculadora PROPERTY CXX_STANDARD 20)
endif()
