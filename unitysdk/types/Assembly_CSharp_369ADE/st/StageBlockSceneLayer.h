#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageBlockSceneLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageBlockSceneLayer : ::System::Int32 {
    Unknown = 0,
    CloseView = 1,
    MiddleDistantView = 2,
    DistantView = 3,
    Light = 4,
    BattleArea = 5,
};
static_assert(sizeof(StageBlockSceneLayer) == 0x4, "StageBlockSceneLayer enum size mismatch");
} // namespace RPG::Client
