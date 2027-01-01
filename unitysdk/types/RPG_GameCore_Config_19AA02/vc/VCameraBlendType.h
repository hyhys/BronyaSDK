#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VCameraBlendType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17033u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VCameraBlendType : ::System::Int32 {
    Unknow = 0,
    Cut = 1,
    EaseInOut = 2,
    EaseIn = 3,
    EaseOut = 4,
    HardIn = 5,
    HardOut = 6,
    Linear = 7,
    Custom = 8,
};
static_assert(sizeof(VCameraBlendType) == 0x4, "VCameraBlendType enum size mismatch");
} // namespace RPG::GameCore
