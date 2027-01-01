#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GroupCbType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72983u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupCbType : ::System::Int32 {
    eGroupCb_TSC = 0,
    eGroupCb_Count = 1,
};
static_assert(sizeof(GroupCbType) == 0x4, "GroupCbType enum size mismatch");
} // namespace RPG::Client
