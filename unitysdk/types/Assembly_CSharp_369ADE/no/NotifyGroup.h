#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NotifyGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61696u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NotifyGroup : ::System::Int32 {
    Normal = 0,
    UI = 1,
    Count = 2,
};
static_assert(sizeof(NotifyGroup) == 0x4, "NotifyGroup enum size mismatch");
} // namespace RPG::Client
