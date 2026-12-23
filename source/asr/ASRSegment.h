#pragma once

#include <juce_core/juce_core.h>

struct ASRSegment
{
    juce::String text;
    float start = 0.0f;
    float end = 0.0f;
    float probability = 0.0f;

    juce::DynamicObject::Ptr toDynamicObject() const
    {
        juce::DynamicObject::Ptr obj = new juce::DynamicObject();

        obj->setProperty ("text", this->text);
        obj->setProperty ("start", this->start);
        obj->setProperty ("end", this->end);
        obj->setProperty ("score", this->probability);

        return obj;
    }
};
