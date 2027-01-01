#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct EffectHideReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44027u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectHideReason : ::System::Int32 {
    Default = 0,
    ActionOrTask = 1,
};
static_assert(sizeof(EffectHideReason) == 0x4, "EffectHideReason enum size mismatch");
} // namespace RPG::Client::LittleGame
