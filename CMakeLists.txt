# CMakeList.txt : CMake project for test_fltk_ui, include source and define
# project specific logic here.
#
cmake_minimum_required (VERSION 3.8)

# Enable Hot Reload for MSVC compilers if supported.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("test_fltk_ui")

# Set FLTK paths manually
set(FLTK_INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/fltk/include")
set(FLTK_LIB_DIR "${CMAKE_CURRENT_SOURCE_DIR}/fltk/lib")

# Find the actual FLTK libraries that exist
file(GLOB FLTK_LIBRARIES "${FLTK_LIB_DIR}/fltk*.lib")

# Check if we found any FLTK libraries
if(NOT FLTK_LIBRARIES)
    message(FATAL_ERROR "No FLTK libraries found in ${FLTK_LIB_DIR}")
endif()

message(STATUS "Found FLTK libraries: ${FLTK_LIBRARIES}")
message(STATUS "FLTK include directory: ${FLTK_INCLUDE_DIR}")

# Add source to this project's executable.
add_executable (test_fltk_ui "test_fltk_ui.cpp" "test_fltk_ui.h" "ManualPage.h" "ManualPage.cpp" "DataPage.h" "DataPage.cpp" "RunPage.h" "RunPage.cpp" "ConfigPage.h" "ConfigPage.cpp" "VisionPage.h" "VisionPage.cpp" "ThemeManager.h" "ThemeManager.cpp")

# Set C++ standard
if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET test_fltk_ui PROPERTY CXX_STANDARD 20)
endif()

# Link FLTK libraries manually
target_include_directories(test_fltk_ui PRIVATE ${FLTK_INCLUDE_DIR})
target_link_libraries(test_fltk_ui ${FLTK_LIBRARIES})

# Add Windows-specific libraries that FLTK needs
if(WIN32)
    target_link_libraries(test_fltk_ui 
        comctl32 
        wsock32 
        gdiplus 
        ole32 
        uuid 
        shell32
    )
endif()

# TODO: Add tests and install targets if needed.