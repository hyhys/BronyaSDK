#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForceKillValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19026u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForceKillValueType : ::System::Int32 {
    None = 0,
    Ratio = 1,
    AbsoluteValue = 2,
};
static_assert(sizeof(ForceKillValueType) == 0x4, "ForceKillValueType enum size mismatch");
} // namespace RPG::GameCore
