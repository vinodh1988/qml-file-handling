# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\appFileHandling_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\appFileHandling_autogen.dir\\ParseCache.txt"
  "appFileHandling_autogen"
  )
endif()
