#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15956u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupType : ::System::Int32 {
    None = 0,
    Random = 1,
    Rotate = 2,
};
static_assert(sizeof(GroupType) == 0x4, "GroupType enum size mismatch");
} // namespace RPG::GameCore
