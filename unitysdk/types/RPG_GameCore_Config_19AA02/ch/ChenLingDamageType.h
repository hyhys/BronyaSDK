#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingDamageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16232u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingDamageType : ::System::Int32 {
    Common = 0,
    Reflection = 1,
    Spread = 2,
};
static_assert(sizeof(ChenLingDamageType) == 0x4, "ChenLingDamageType enum size mismatch");
} // namespace RPG::GameCore
