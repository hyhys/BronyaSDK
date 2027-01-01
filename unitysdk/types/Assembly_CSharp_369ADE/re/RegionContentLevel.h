#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RegionContentLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64775u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionContentLevel : ::System::Int32 {
    None = 0,
    Unload = 1,
    HLOD = 2,
    Load = 3,
};
static_assert(sizeof(RegionContentLevel) == 0x4, "RegionContentLevel enum size mismatch");
} // namespace RPG::Client
