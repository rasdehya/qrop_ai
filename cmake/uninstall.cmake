# Uninstall helper
if(NOT EXISTS "${CMAKE_INSTALL_PREFIX}/install_manifest.txt")
    message(WARNING "Cannot find install_manifest.txt")
    return()
endif()

file(READ "${CMAKE_INSTALL_PREFIX}/install_manifest.txt" files)
string(REGEX REPLACE "\n" ";" files "${files}")
foreach(file ${files})
    if(EXISTS "${file}")
        message(STATUS "Removing: ${file}")
        file(REMOVE "${file}")
    else()
        message(STATUS "File not found: ${file}")
    endif()
endforeach()

message(STATUS "Uninstallation complete")
