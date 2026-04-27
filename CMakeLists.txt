cmake_minimum_required(VERSION 3.18)
project(Tiny-PhaseRecon)

# for CUDA
add_compile_definitions(_ALLOW_COMPILER_AND_STL_VERSION_MISMATCH)

# C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 设置头文件搜索路径
include_directories(
        ${PROJECT_SOURCE_DIR}/include
        ${PROJECT_SOURCE_DIR}/algorithms
)

# 核心源文件
set(SRC_FILES
        src/main.cpp
        src/ReconstructorFactory.cpp
)

# 算法源文件
set(ALGO_FILES
#        algorithms/AlgorithmA.cpp
#        algorithms/AlgorithmB.cpp
)

# OpenCV
find_package(OpenCV REQUIRED)

#
add_executable(main ${SRC_FILES} ${ALGO_FILES})

# OpenCV
target_include_directories(main PRIVATE ${OpenCV_INCLUDE_DIRS})
target_link_libraries(main PRIVATE ${OpenCV_LIBS})



# 可选编译选项
# target_compile_options(main PRIVATE -Wall -Wextra -O2)