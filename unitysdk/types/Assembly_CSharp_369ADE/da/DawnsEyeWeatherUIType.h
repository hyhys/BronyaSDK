#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DawnsEyeWeatherUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57701u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DawnsEyeWeatherUIType : ::System::Int32 {
    None = 0,
    Sunny = 1,
    ThunderCharging = 2,
    ThunderFight = 3,
    Disaster = 4,
};
static_assert(sizeof(DawnsEyeWeatherUIType) == 0x4, "DawnsEyeWeatherUIType enum size mismatch");
} // namespace RPG::GameCore
