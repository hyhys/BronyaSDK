#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Proto {
namespace offsets {
struct RogueAdventureRoomGameplayWolfGunTarget__TargetImplOneofCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34606u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueAdventureRoomGameplayWolfGunTarget__TargetImplOneofCase : ::System::Int32 {
    None = 0,
    TargetNone = 9,
    TargetCoin = 3,
    TargetMiracle = 11,
    TargetRuanmei = 13,
};
static_assert(sizeof(RogueAdventureRoomGameplayWolfGunTarget__TargetImplOneofCase) == 0x4, "RogueAdventureRoomGameplayWolfGunTarget__TargetImplOneofCase enum size mismatch");
} // namespace Proto
