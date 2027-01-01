#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct NavSpaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavSpaceType : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    FiveDim = 2,
};
static_assert(sizeof(NavSpaceType) == 0x4, "NavSpaceType enum size mismatch");
} // namespace RPG::Client::NavMap
