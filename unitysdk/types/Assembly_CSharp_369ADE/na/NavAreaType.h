#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct NavAreaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77944u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavAreaType : ::System::Int32 {
    Normal = 0,
    FiveDim = 1,
};
static_assert(sizeof(NavAreaType) == 0x4, "NavAreaType enum size mismatch");
} // namespace RPG::Client::NavMap
