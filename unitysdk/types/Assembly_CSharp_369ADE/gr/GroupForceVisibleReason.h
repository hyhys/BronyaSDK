#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupForceVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59440u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupForceVisibleReason : ::System::Int32 {
};
static_assert(sizeof(GroupForceVisibleReason) == 0x4, "GroupForceVisibleReason enum size mismatch");
} // namespace RPG::GameCore
