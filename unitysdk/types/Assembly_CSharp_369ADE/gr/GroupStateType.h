#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupStateType : ::System::Int32 {
    Idle = 0,
    Combat = 1,
};
static_assert(sizeof(GroupStateType) == 0x4, "GroupStateType enum size mismatch");
} // namespace RPG::GameCore
