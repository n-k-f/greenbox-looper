#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

class GreenboxLooperAudioProcessorEditor : public juce::AudioProcessorEditor
{
public:
    explicit GreenboxLooperAudioProcessorEditor(GreenboxLooperAudioProcessor&);
    ~GreenboxLooperAudioProcessorEditor() override;

    void paint(juce::Graphics&) override;
    void resized() override;

private:
    juce::Label titleLabel;

    GreenboxLooperAudioProcessor& audioProcessor;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(GreenboxLooperAudioProcessorEditor)
};
