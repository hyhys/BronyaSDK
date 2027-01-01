#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AntiLockHPStrength_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25898u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AntiLockHPStrength : ::System::Int32 {
    Normal = 0,
    Split = 10,
    Shared = 11,
    AntiWeak = 12,
    Mandatory = 100,
};
static_assert(sizeof(AntiLockHPStrength) == 0x4, "AntiLockHPStrength enum size mismatch");
} // namespace RPG::GameCore
