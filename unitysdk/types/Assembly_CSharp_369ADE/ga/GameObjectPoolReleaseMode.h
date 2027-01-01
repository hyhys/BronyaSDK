#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameObjectPoolReleaseMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61806u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameObjectPoolReleaseMode : ::System::Int32 {
    NotRelease = 0,
    AutoRelease = 1,
    ImmediatelyRelease = 2,
};
static_assert(sizeof(GameObjectPoolReleaseMode) == 0x4, "GameObjectPoolReleaseMode enum size mismatch");
} // namespace RPG::Client
