# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles/pear_autogen.dir/AutogenUsed.txt"
  "CMakeFiles/pear_autogen.dir/ParseCache.txt"
  "pear_autogen"
  )
endif()
