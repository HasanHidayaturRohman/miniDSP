#pragma once

struct DSPSettings
{
    int volume = 0;

    int bass = 0;

    int treble = 0;

    int sub = 0;

    int preset = 0;
};

namespace Settings
{
    void begin();

    DSPSettings& get();

    void save();
}