#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RelicMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RelicMode : ::System::Int32 {
    INVALID = 0,
    BASIC = 1,
    CUSTOM = 2,
};
static_assert(sizeof(RelicMode) == 0x4, "RelicMode enum size mismatch");
} // namespace RPG::GameCore
