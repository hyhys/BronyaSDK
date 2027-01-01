#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvNavigationPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59477u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvNavigationPointType : ::System::Int32 {
    None = 0,
    Start = 1,
    End = 2,
    Link = 4,
};
static_assert(sizeof(AdvNavigationPointType) == 0x4, "AdvNavigationPointType enum size mismatch");
} // namespace RPG::GameCore
