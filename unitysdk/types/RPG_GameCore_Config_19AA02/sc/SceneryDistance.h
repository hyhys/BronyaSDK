#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SceneryDistance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17954u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SceneryDistance : ::System::Int32 {
    Nearby = 0,
    Medium = 1,
    Distant = 2,
};
static_assert(sizeof(SceneryDistance) == 0x4, "SceneryDistance enum size mismatch");
} // namespace RPG::GameCore
