cmake_minimum_required(VERSION 3.16)
project(SolidRefactoringExercises CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# every folder with a main.cpp is one program
file(GLOB mains CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/*/*/main.cpp")
foreach(main ${mains})
    get_filename_component(folder ${main} DIRECTORY)
    get_filename_component(exercise ${folder} NAME)
    get_filename_component(principle ${folder} DIRECTORY)
    get_filename_component(principle ${principle} NAME)
    string(SUBSTRING ${principle} 0 1 letter)
    file(GLOB sources CONFIGURE_DEPENDS "${folder}/*.cpp" "${folder}/*.h")
    add_executable(${letter}_${exercise} ${sources})
endforeach()
