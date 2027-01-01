#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VisibilityPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64746u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VisibilityPriority : ::System::Int32 {
    None = 0,
    Primary = 1,
    Override = 2,
    Exclusive = 3,
};
static_assert(sizeof(VisibilityPriority) == 0x4, "VisibilityPriority enum size mismatch");
} // namespace RPG::Client
