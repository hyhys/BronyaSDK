#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupSaveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17958u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupSaveType : ::System::Int32 {
    Temporary = 0,
    Permanent = 1,
    Reset = 2,
};
static_assert(sizeof(GroupSaveType) == 0x4, "GroupSaveType enum size mismatch");
} // namespace RPG::GameCore
