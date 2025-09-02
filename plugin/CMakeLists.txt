cmake_minimum_required(VERSION 3.22)

project(PluginName VERSION 0.1.0)

juce_add_plugin(${PROJECT_NAME}
    COMPANY_NAME "Umbrae"
    IS_SYNTH false
    NEEDS_MIDI_INPUT false
    NEEDS_MIDI_OUTPUT false
    PLUGIN_MANUFACTURER_CODE UMBR
    PLUGIN_CODE AP02
    FORMATS AAX AU VST3 Standalone
    PRODUCT_NAME "FancyPluginName"
    COPY_PLUGIN_AFTER_BUILD true
)

target_sources(${PROJECT_NAME} PRIVATE
    source/PluginProcessor.cpp
    source/PluginEditor.cpp
    # source/LowpassHighpassFilter.cpp
)
 
target_include_directories(${PROJECT_NAME} PRIVATE
    include
)

target_link_libraries(${PROJECT_NAME}
    PRIVATE
        juce::juce_audio_utils
    PUBLIC
        juce::juce_recommended_config_flags
        juce::juce_recommended_lto_flags
        juce::juce_recommended_warning_flags
)

target_compile_definitions(${PROJECT_NAME}
    PRIVATE
        JUCE_WEB_BROWSER=0
        JUCE_USE_CURL=
        JUCE_VST3_CAN_REPLACE_VST2=0
)

if (MSVC)
    target_compile_definitions(${PROJECT_NAME}
        PRIVATE
            _SILENCE_CXX23_ALIGNED_STORAGE_DEPRECATION_WARNING
    )
endif()