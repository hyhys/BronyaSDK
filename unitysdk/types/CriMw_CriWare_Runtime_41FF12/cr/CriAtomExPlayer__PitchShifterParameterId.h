#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExPlayer__PitchShifterParameterId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExPlayer__PitchShifterParameterId : ::System::Int32 {
    Pitch = 0,
    Formant = 1,
    Mode = 2,
};
static_assert(sizeof(CriAtomExPlayer__PitchShifterParameterId) == 0x4, "CriAtomExPlayer__PitchShifterParameterId enum size mismatch");
} // namespace CriWare
