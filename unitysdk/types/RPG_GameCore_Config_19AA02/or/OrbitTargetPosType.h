#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OrbitTargetPosType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OrbitTargetPosType : ::System::Int32 {
    BaseOnForward = 0,
    BaseOnModelRotation = 1,
    BaseOnModelRotationReverse = 2,
    CurrentCruiseCenter = 3,
    BackTransfer = 4,
    OriginalStay = 5,
};
static_assert(sizeof(OrbitTargetPosType) == 0x4, "OrbitTargetPosType enum size mismatch");
} // namespace RPG::GameCore
