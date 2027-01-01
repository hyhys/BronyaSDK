#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelNavmapAreaConnectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18009u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelNavmapAreaConnectType : ::System::Int32 {
    Direct = 0,
    Teleport = 1,
    Airlock = 2,
};
static_assert(sizeof(LevelNavmapAreaConnectType) == 0x4, "LevelNavmapAreaConnectType enum size mismatch");
} // namespace RPG::GameCore
