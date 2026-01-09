#include "PluginEditor.h"

GreenboxLooperAudioProcessorEditor::GreenboxLooperAudioProcessorEditor(
    GreenboxLooperAudioProcessor& processor)
    : AudioProcessorEditor(&processor)
    , audioProcessor(processor)
{
    titleLabel.setText("Greenbox Looper", juce::dontSendNotification);
    titleLabel.setJustificationType(juce::Justification::centred);
    titleLabel.setFont(juce::Font(20.0f, juce::Font::bold));
    addAndMakeVisible(titleLabel);

    setSize(400, 240);
}

GreenboxLooperAudioProcessorEditor::~GreenboxLooperAudioProcessorEditor() = default;

void GreenboxLooperAudioProcessorEditor::paint(juce::Graphics& g)
{
    g.fillAll(juce::Colours::black);
    g.setColour(juce::Colours::white);
}

void GreenboxLooperAudioProcessorEditor::resized()
{
    titleLabel.setBounds(getLocalBounds());
}
