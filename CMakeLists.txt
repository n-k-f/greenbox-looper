cmake_minimum_required(VERSION 3.21)

project(GreenboxLooper VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Default to a sibling JUCE checkout: /Users/noahkardos-fein/code/juce
set(JUCE_DIR "${CMAKE_CURRENT_LIST_DIR}/../juce" CACHE PATH "Path to JUCE")
add_subdirectory(${JUCE_DIR} juce)

juce_add_plugin(GreenboxLooper
    COMPANY_NAME "Greenbox"
    PRODUCT_NAME "Greenbox Looper"
    PLUGIN_MANUFACTURER_CODE GBox
    PLUGIN_CODE GBLP
    FORMATS AU VST3 Standalone
    IS_SYNTH FALSE
    NEEDS_MIDI_INPUT FALSE
    NEEDS_MIDI_OUTPUT FALSE
    IS_MIDI_EFFECT FALSE
    COPY_PLUGIN_AFTER_BUILD TRUE
)

juce_generate_juce_header(GreenboxLooper)

target_sources(GreenboxLooper PRIVATE
    src/PluginProcessor.cpp
    src/PluginEditor.cpp
)

target_compile_definitions(GreenboxLooper PRIVATE
    JUCE_WEB_BROWSER=0
    JUCE_USE_CURL=0
)

target_link_libraries(GreenboxLooper PRIVATE
    juce::juce_audio_utils
)
