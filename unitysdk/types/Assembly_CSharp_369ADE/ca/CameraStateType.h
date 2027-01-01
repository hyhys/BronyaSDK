#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraStateType : ::System::Int32 {
    AdventureState = 0,
    StoryState = 1,
    TurnBasedFightState = 2,
    BattleNew = 3,
};
static_assert(sizeof(CameraStateType) == 0x4, "CameraStateType enum size mismatch");
} // namespace RPG::Client
