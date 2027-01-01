#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ScreenPPEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScreenPPEffectType : ::System::Int32 {
    Unknown = 0,
    MotionBlur = 1,
};
static_assert(sizeof(ScreenPPEffectType) == 0x4, "ScreenPPEffectType enum size mismatch");
} // namespace RPG::GameCore
