#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool__PitchShifterMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41705u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExVoicePool__PitchShifterMode : ::System::Int32 {
    Music = 0,
    Vocal = 1,
    SoundEffect = 2,
    Speech = 3,
};
static_assert(sizeof(CriAtomExVoicePool__PitchShifterMode) == 0x4, "CriAtomExVoicePool__PitchShifterMode enum size mismatch");
} // namespace CriWare
