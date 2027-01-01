#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RegionSourceProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64740u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionSourceProfile : ::System::Int32 {
    Visible = 0,
    Preload = 1,
};
static_assert(sizeof(RegionSourceProfile) == 0x4, "RegionSourceProfile enum size mismatch");
} // namespace RPG::Client
