add_executable(sum_range sum_range.cpp "sum_range.cpp")
add_executable(factorial factorial.cpp "factorial.cpp")
add_executable(multiply multiply.cpp "multiply.cpp")
add_executable(integrate_part integrate_part.cpp "integrate_part.cpp")

set_target_properties(sum_range PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
set_target_properties(factorial PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
set_target_properties(multiply PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
set_target_properties(integrate_part PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
