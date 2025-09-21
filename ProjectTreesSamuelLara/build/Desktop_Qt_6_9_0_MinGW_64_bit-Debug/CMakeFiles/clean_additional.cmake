# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\ProjectTreesSamuelLara_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\ProjectTreesSamuelLara_autogen.dir\\ParseCache.txt"
  "ProjectTreesSamuelLara_autogen"
  )
endif()
