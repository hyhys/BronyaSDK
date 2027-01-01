#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct UniverseData__SubNavMapBuildMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78027u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UniverseData__SubNavMapBuildMode : ::System::Int32 {
    Universe = 0,
    Raid = 1,
};
static_assert(sizeof(UniverseData__SubNavMapBuildMode) == 0x4, "UniverseData__SubNavMapBuildMode enum size mismatch");
} // namespace RPG::Client::NavMap
