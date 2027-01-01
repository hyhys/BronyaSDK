#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRacePerformenceAudioTagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11336u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRacePerformenceAudioTagType : ::System::Int32 {
    None = 0,
    Anger = 1,
    Doubt = 2,
    Happy = 3,
    Sad = 4,
};
static_assert(sizeof(CakeRacePerformenceAudioTagType) == 0x4, "CakeRacePerformenceAudioTagType enum size mismatch");
} // namespace RPG::GameCore
