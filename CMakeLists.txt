cmake_minimum_required(VERSION 3.15)

project(ThePankeyEngine_Runtime_Policy)

if(NOT TARGET ThePankeyEngine_Runtime_Policy)

    add_library(ThePankeyEngine_Runtime_Policy INTERFACE)

    target_include_directories(
        ThePankeyEngine_Runtime_Policy
          INTERFACE
            ${CMAKE_CURRENT_SOURCE_DIR}
    )

endif()