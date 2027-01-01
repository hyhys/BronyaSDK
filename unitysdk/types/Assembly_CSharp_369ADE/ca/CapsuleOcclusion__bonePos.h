#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CapsuleOcclusion__bonePos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54082u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CapsuleOcclusion__bonePos : ::System::Int32 {
    Main_Body = 0,
    Head = 1,
    Chest = 2,
    Upper_Arm_L = 3,
    Upper_Arm_R = 4,
    Forearm_L = 5,
    Forearm_R = 6,
    Thigh_L = 7,
    Thigh_R = 8,
    Leg_L = 9,
    Leg_R = 10,
    feet_L = 11,
    feet_R = 12,
};
static_assert(sizeof(CapsuleOcclusion__bonePos) == 0x4, "CapsuleOcclusion__bonePos enum size mismatch");
} // namespace RPG::CustomRP
