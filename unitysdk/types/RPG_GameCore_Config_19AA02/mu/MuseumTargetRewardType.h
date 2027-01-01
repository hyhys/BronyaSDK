#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MuseumTargetRewardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumTargetRewardType : ::System::Int32 {
    None = 0,
    Staff = 1,
    ExhibitItem = 2,
    Fund = 3,
    Event = 4,
};
static_assert(sizeof(MuseumTargetRewardType) == 0x4, "MuseumTargetRewardType enum size mismatch");
} // namespace RPG::GameCore
