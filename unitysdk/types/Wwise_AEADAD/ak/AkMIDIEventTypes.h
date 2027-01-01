#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkMIDIEventTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46662u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkMIDIEventTypes : ::System::Int32 {
    NOTE_OFF = 128,
    NOTE_ON = 144,
    NOTE_AFTERTOUCH = 160,
    CONTROLLER = 176,
    PROGRAM_CHANGE = 192,
    CHANNEL_AFTERTOUCH = 208,
    PITCH_BEND = 224,
    SYSEX = 240,
    ESCAPE = 247,
    META = 255,
};
static_assert(sizeof(AkMIDIEventTypes) == 0x4, "AkMIDIEventTypes enum size mismatch");
