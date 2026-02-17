# Copyright (c) Hirakawa.
# Licensed under the MIT License.

cmake_minimum_required (VERSION 3.20)

project (UnicodeConverter
  VERSION 1.0
  DESCRIPTION "UnicodeConverter Library"
  LANGUAGES CXX)

add_library(${PROJECT_NAME} INTERFACE include/UnicodeConverter.hpp)
set_target_properties(${PROJECT_NAME} PROPERTIES INTERFACE_INCLUDE_DIRECTORIES ${CMAKE_CURRENT_SOURCE_DIR}/include)

option(UNICODE_CONVERTER_TEST "Test" ON)
if(UNICODE_CONVERTER_TEST)
  add_compile_options(
    /W4
    /MP
    /utf-8
  )

  add_compile_definitions(
    UNICODE
  )

  add_executable(${PROJECT_NAME}_TestApp_Cpp17
    TestApp.cpp
    include/UnicodeConverter.hpp
  )
  set_property(TARGET ${PROJECT_NAME}_TestApp_Cpp17 PROPERTY CXX_STANDARD 17)

  add_executable(${PROJECT_NAME}_TestApp_Cpp20
    TestApp.cpp
    include/UnicodeConverter.hpp
  )
  set_property(TARGET ${PROJECT_NAME}_TestApp_Cpp20 PROPERTY CXX_STANDARD 20)


endif(UNICODE_CONVERTER_TEST)