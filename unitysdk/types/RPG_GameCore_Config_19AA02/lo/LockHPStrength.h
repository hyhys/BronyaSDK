#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LockHPStrength_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25897u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LockHPStrength : ::System::Int32 {
    Hard = 99,
    Weak = 1,
};
static_assert(sizeof(LockHPStrength) == 0x4, "LockHPStrength enum size mismatch");
} // namespace RPG::GameCore
