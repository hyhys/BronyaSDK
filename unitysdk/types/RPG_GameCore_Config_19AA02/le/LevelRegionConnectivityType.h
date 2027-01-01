#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelRegionConnectivityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelRegionConnectivityType : ::System::Int32 {
    Default = 0,
    Teleport = 1,
};
static_assert(sizeof(LevelRegionConnectivityType) == 0x4, "LevelRegionConnectivityType enum size mismatch");
} // namespace RPG::GameCore
