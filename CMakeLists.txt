cmake_minimum_required(VERSION 3.15)
project(CppLabs LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
    add_compile_options(/utf-8)
endif()

# Все exe будут падать в папку cmake-build-debug/bin
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_DEBUG ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_RELEASE ${CMAKE_BINARY_DIR}/bin)

# Ищем .cpp файлы во ВСЕХ папках проекта
file(GLOB_RECURSE CPP_FILES "*.cpp")

foreach(CPP_FILE ${CPP_FILES})
    # Получаем путь файла относительно корня проекта
    file(RELATIVE_PATH REL_PATH ${CMAKE_SOURCE_DIR} ${CPP_FILE})

    # Заменяем пробелы и слеши на подчеркивания для создания уникального имени
    string(REPLACE " " "_" EXE_NAME ${REL_PATH})
    string(REPLACE "/" "_" EXE_NAME ${EXE_NAME})
    string(REPLACE "\\" "_" EXE_NAME ${EXE_NAME})
    string(REPLACE ".cpp" "" EXE_NAME ${EXE_NAME})

    add_executable(${EXE_NAME} ${CPP_FILE})
endforeach()