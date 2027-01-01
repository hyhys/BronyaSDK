#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76382u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIPriority : ::System::Int32 {
    Default = 0,
    Topmost = 1,
};
static_assert(sizeof(UIPriority) == 0x4, "UIPriority enum size mismatch");
} // namespace RPG::Client
