#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvNavigationFailReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59474u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvNavigationFailReason : ::System::Int32 {
    None = 0,
    Abort = 1,
    UnReachable = 2,
    Skip = 3,
    Block = 4,
};
static_assert(sizeof(AdvNavigationFailReason) == 0x4, "AdvNavigationFailReason enum size mismatch");
} // namespace RPG::GameCore
