cmake_minimum_required(VERSION 3.10)
project(TibiaTerminal)

set(CMAKE_CXX_STANDARD 17)

# Procura pela biblioteca n curses
find_package(Curses REQUIRED)

# Adiciona os arquivos fonte
file(GLOB_RECURSE SOURCES "src/*.cpp")

# Cria executável
add_executable(TibiaTerminal ${SOURCES})


#Diz ao compilador para procurar arquivos .hpp na pasta include
target_include_directories(TibiaTerminal PUBLIC include ${CURSES_INCLUDE_DIR})

target_link_libraries(TibiaTerminal ${CURSES_LIBRARIES})
