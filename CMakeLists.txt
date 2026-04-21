cmake_minimum_required(VERSION 3.16)
project(GNSS_singal_synthesizer)

# Стандарты языков
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Компилятор C и флаги
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Wall -Wextra -O3 -ffast-math -march=native")

# Поиск зависимостей
find_library(MATH_LIB m REQUIRED)

# Пути к исходникам
set(SRC_DIR ${CMAKE_SOURCE_DIR}/src)
set(APP_DIR ${CMAKE_SOURCE_DIR}/app)

# Включаемые директории
include_directories(${SRC_DIR})

# === Исходники CORE ===
set(CORE_SRCS
    ${SRC_DIR}/core/utils.c
    ${SRC_DIR}/core/rcv.c
)

# === Исходники CODE ===
set(CODE_SRCS
    ${SRC_DIR}/code/code_gps.c
    ${SRC_DIR}/code/getcode.c
)

# === Исходники IO ===
set(IO_SRCS
    ${SRC_DIR}/io/config_io.c
)

# === gen_sig (без CUDA) ===
add_executable(gen_sig
    ${APP_DIR}/gen_sig.c
    ${CODE_SRCS}
    ${IO_SRCS}
    ${CORE_SRCS}
)
target_link_libraries(gen_sig
    ${MATH_LIB}
)

# Вывод исполняемых файлов в корневую директорию
set_target_properties(gen_sig PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}
)
