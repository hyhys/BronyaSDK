#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_SteerTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25584u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_SteerTargetType : ::System::Int32 {
    AITarget = 0,
    LocalPlayer = 1,
};
static_assert(sizeof(ST_SteerTargetType) == 0x4, "ST_SteerTargetType enum size mismatch");
} // namespace RPG::GameCore
