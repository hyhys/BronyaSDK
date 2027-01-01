#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveGearType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11813u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveGearType : ::System::Int32 {
    Tool = 0,
    Plugin = 1,
    DuelForge = 2,
    UltraForge = 3,
    Forge = 9,
    Undefined = 10,
};
static_assert(sizeof(EvolveGearType) == 0x4, "EvolveGearType enum size mismatch");
} // namespace RPG::GameCore
