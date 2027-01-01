#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidTagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15112u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidTagType : ::System::Int32 {
    None = 0,
    NormalRaid = 1,
    HardRaid = 2,
    Hardest = 3,
};
static_assert(sizeof(RaidTagType) == 0x4, "RaidTagType enum size mismatch");
} // namespace RPG::GameCore
