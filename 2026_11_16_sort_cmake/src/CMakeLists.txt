file(GLOB_RECURSE sources CONFIGURE_DEPENDS "*.cpp")
add_library(${SORT_LIB_NAME} SHARED ${sources})
set_target_properties(${SORT_LIB_NAME} PROPERTIES WINDOWS_EXPORT_ALL_SYMBOLS ON)
target_include_directories(${SORT_LIB_NAME} PUBLIC "${PROJECT_SOURCE_DIR}/include")
