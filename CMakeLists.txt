cmake_minimum_required(VERSION 3.6.0)

project(playease)

# cpp language setting
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# compline setting
set(EXECUTABLE_OUTPUT_PATH ${CMAKE_SOURCE_DIR}/bin)

set(SRC
	./src/Server/main.cpp
)

find_package(httplib)

add_executable(${CMAKE_PROJECT_NAME} ${SRC})
target_link_libraries(${CMAKE_PROJECT_NAME} httplib::httplib)
