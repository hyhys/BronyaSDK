#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureDyingStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25601u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureDyingStyle : ::System::Int32 {
    Dead = 0,
    Freeze = 1,
    Disappear = 2,
};
static_assert(sizeof(AdventureDyingStyle) == 0x4, "AdventureDyingStyle enum size mismatch");
} // namespace RPG::GameCore
