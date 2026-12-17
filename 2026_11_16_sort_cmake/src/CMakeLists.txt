file(GLOB_RECURSE sources CONFIGURE_DEPENDS "*.cpp")
add_library(MySorting SHARED ${sources})
set_target_properties(MySorting PROPERTIES WINDOWS_EXPORT_ALL_SYMBOLS ON)
target_include_directories(MySorting PUBLIC "${PROJECT_SOURCE_DIR}/include")
