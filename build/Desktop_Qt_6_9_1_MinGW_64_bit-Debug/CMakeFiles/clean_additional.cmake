# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\appJsonProject_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\appJsonProject_autogen.dir\\ParseCache.txt"
  "appJsonProject_autogen"
  )
endif()
