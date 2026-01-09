#include "PluginProcessor.h"
#include "PluginEditor.h"

GreenboxLooperAudioProcessor::GreenboxLooperAudioProcessor()
    : AudioProcessor(BusesProperties()
                          .withInput("Input", juce::AudioChannelSet::stereo(), true)
                          .withOutput("Output", juce::AudioChannelSet::stereo(), true))
{
}

GreenboxLooperAudioProcessor::~GreenboxLooperAudioProcessor() = default;

const juce::String GreenboxLooperAudioProcessor::getName() const
{
    return JucePlugin_Name;
}

bool GreenboxLooperAudioProcessor::acceptsMidi() const
{
   #if JucePlugin_WantsMidiInput
    return true;
   #else
    return false;
   #endif
}

bool GreenboxLooperAudioProcessor::producesMidi() const
{
   #if JucePlugin_ProducesMidiOutput
    return true;
   #else
    return false;
   #endif
}

bool GreenboxLooperAudioProcessor::isMidiEffect() const
{
   #if JucePlugin_IsMidiEffect
    return true;
   #else
    return false;
   #endif
}

double GreenboxLooperAudioProcessor::getTailLengthSeconds() const
{
    return 0.0;
}

int GreenboxLooperAudioProcessor::getNumPrograms()
{
    return 1;
}

int GreenboxLooperAudioProcessor::getCurrentProgram()
{
    return 0;
}

void GreenboxLooperAudioProcessor::setCurrentProgram(int /*index*/)
{
}

const juce::String GreenboxLooperAudioProcessor::getProgramName(int /*index*/)
{
    return {};
}

void GreenboxLooperAudioProcessor::changeProgramName(int /*index*/, const juce::String& /*newName*/)
{
}

void GreenboxLooperAudioProcessor::prepareToPlay(double /*sampleRate*/, int /*samplesPerBlock*/)
{
}

void GreenboxLooperAudioProcessor::releaseResources()
{
}

#ifndef JucePlugin_PreferredChannelConfigurations
bool GreenboxLooperAudioProcessor::isBusesLayoutSupported(const BusesLayout& layouts) const
{
    if (layouts.getMainOutputChannelSet() != juce::AudioChannelSet::mono()
        && layouts.getMainOutputChannelSet() != juce::AudioChannelSet::stereo())
        return false;

    if (layouts.getMainOutputChannelSet() != layouts.getMainInputChannelSet())
        return false;

    return true;
}
#endif

void GreenboxLooperAudioProcessor::processBlock(juce::AudioBuffer<float>& buffer,
                                               juce::MidiBuffer& /*midiMessages*/)
{
    juce::ScopedNoDenormals noDenormals;
    auto totalNumInputChannels = getTotalNumInputChannels();
    auto totalNumOutputChannels = getTotalNumOutputChannels();

    for (auto i = totalNumInputChannels; i < totalNumOutputChannels; ++i)
        buffer.clear(i, 0, buffer.getNumSamples());

    // Pass-through for now; looper DSP will be added here.
}

bool GreenboxLooperAudioProcessor::hasEditor() const
{
    return true;
}

juce::AudioProcessorEditor* GreenboxLooperAudioProcessor::createEditor()
{
    return new GreenboxLooperAudioProcessorEditor(*this);
}

void GreenboxLooperAudioProcessor::getStateInformation(juce::MemoryBlock& destData)
{
    juce::MemoryOutputStream stream(destData, true);
    stream.writeString("GreenboxLooperState");
}

void GreenboxLooperAudioProcessor::setStateInformation(const void* data, int sizeInBytes)
{
    juce::MemoryInputStream stream(data, static_cast<size_t>(sizeInBytes), false);
    stream.readString();
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new GreenboxLooperAudioProcessor();
}
