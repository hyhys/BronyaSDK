#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AlleyPackAnchorTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackAnchorTypeEnum : ::System::Int32 {
    Unknown = 0,
    Small = 1,
    Medium = 2,
    Large = 3,
};
static_assert(sizeof(AlleyPackAnchorTypeEnum) == 0x4, "AlleyPackAnchorTypeEnum enum size mismatch");
} // namespace RPG::GameCore
