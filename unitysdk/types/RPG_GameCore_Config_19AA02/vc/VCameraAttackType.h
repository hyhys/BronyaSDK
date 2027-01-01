#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VCameraAttackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17034u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VCameraAttackType : ::System::Int32 {
    Unknow = 0,
    MeleeAttack = 1,
    RangeAttack = 2,
};
static_assert(sizeof(VCameraAttackType) == 0x4, "VCameraAttackType enum size mismatch");
} // namespace RPG::GameCore
