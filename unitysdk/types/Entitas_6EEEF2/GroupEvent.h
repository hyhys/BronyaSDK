#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct GroupEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10165u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupEvent : ::System::Byte {
    Added = 0u,
    Removed = 1u,
    AddedOrRemoved = 2u,
};
static_assert(sizeof(GroupEvent) == 0x1, "GroupEvent enum size mismatch");
} // namespace Entitas
