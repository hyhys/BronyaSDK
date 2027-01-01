#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AetherRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11208u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AetherRarityType : ::System::Int32 {
    RarityType4 = 4,
    RarityType5 = 5,
};
static_assert(sizeof(AetherRarityType) == 0x4, "AetherRarityType enum size mismatch");
} // namespace RPG::GameCore
