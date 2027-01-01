#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RegionVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64776u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionVisibility : ::System::Int32 {
    Hidden = 0,
    Visible = 1,
};
static_assert(sizeof(RegionVisibility) == 0x4, "RegionVisibility enum size mismatch");
} // namespace RPG::Client
