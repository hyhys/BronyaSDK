#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RedDotModuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RedDotModuleType : ::System::Int32 {
    Default = 0,
    Rogue = 1,
    AetherDivide = 2,
    Heliobus = 3,
    ActivityCommon = 4,
};
static_assert(sizeof(RedDotModuleType) == 0x4, "RedDotModuleType enum size mismatch");
} // namespace RPG::GameCore
