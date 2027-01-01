#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupPropertySide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19070u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupPropertySide : ::System::Int32 {
    ClientOnly = 0,
    ServerOnly = 1,
    ServerClient = 2,
};
static_assert(sizeof(GroupPropertySide) == 0x4, "GroupPropertySide enum size mismatch");
} // namespace RPG::GameCore
