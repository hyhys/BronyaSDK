#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct SIMEmotionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45285u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SIMEmotionState : ::System::Int32 {
    Unknown = 0,
    Angry = 1,
    BloodShot = 2,
    Pace = 3,
    Perfect = 4,
};
static_assert(sizeof(SIMEmotionState) == 0x4, "SIMEmotionState enum size mismatch");
} // namespace RPG::Client::LittleGame::ElfRestaurant
