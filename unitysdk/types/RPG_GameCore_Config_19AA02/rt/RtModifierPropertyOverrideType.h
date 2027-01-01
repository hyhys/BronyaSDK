#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtModifierPropertyOverrideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25945u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtModifierPropertyOverrideType : ::System::Int32 {
    AddValue = 0,
    AddRatio = 1,
    SetValue = 2,
};
static_assert(sizeof(RtModifierPropertyOverrideType) == 0x4, "RtModifierPropertyOverrideType enum size mismatch");
} // namespace RPG::GameCore
