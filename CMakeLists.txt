
cmake_minimum_required(VERSION 3.12)
project(yolo_openvino_example)

set(CMAKE_CXX_STANDARD 14)

set(OpenVINO_DIR "/mnt/e/projs/cpp_projs/3rdparty/l_openvino_toolkit_ubuntu22_2024.5.0.17288.7975fa5da0c_x86_64/runtime/cmake")
find_package(OpenVINO REQUIRED)
find_package(OpenCV REQUIRED)

include_directories(
	${OpenCV_INCLUDE_DIRS}
	${OpenVINO_INCLUDE_DIRS}
)

add_executable(detect
	main.cpp
	inference.cpp
)

target_link_libraries(detect
	${OpenCV_LIBS}
	openvino::runtime
)
