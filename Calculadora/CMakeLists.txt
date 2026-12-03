# CMakeList.txt : CMake project for vs_template, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (calculadora "Excepciones.cpp" "Excepciones.h"  "Funciones.h" "main.cpp" "Matriz.cpp" "Matriz.h" "Sistema.cpp" "Sistema.h" "Funciones.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET calculadora PROPERTY CXX_STANDARD 20)
endif()
if(MSVC)
  target_compile_options(calculadora PRIVATE /utf-8)
endif()
