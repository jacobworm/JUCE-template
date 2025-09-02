#include <gtest/gtest.h> 
#include "MitPlugin/PluginProcessor.h"

namespace audio_plugin_test {
TEST(AudioPluginAudioProcessor, Foo)
{
    AudioPluginAudioProcessor processor{};
    ASSERT_TRUE(true); // Basic test that the processor can be instantiated
}
}