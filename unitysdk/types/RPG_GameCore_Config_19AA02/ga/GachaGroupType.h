#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GachaGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GachaGroupType : ::System::Int32 {
    Unknown = 0,
    MultiAvatarUp = 1,
    MultiWeaponUp = 2,
    Collaboration = 3,
    CollaborationMerge = 4,
};
static_assert(sizeof(GachaGroupType) == 0x4, "GachaGroupType enum size mismatch");
} // namespace RPG::GameCore
