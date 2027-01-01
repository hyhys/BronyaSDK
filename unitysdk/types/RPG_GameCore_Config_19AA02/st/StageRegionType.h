#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageRegionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25551u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageRegionType : ::System::Int32 {
    Normal = 0,
    Tunnel = 1,
};
static_assert(sizeof(StageRegionType) == 0x4, "StageRegionType enum size mismatch");
} // namespace RPG::GameCore
