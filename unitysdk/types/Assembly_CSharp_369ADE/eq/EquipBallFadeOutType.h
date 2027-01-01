#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct EquipBallFadeOutType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78745u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EquipBallFadeOutType : ::System::Int32 {
    None = 0,
    FadeOut = 1,
    FadeOutGold = 2,
};
static_assert(sizeof(EquipBallFadeOutType) == 0x4, "EquipBallFadeOutType enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive
