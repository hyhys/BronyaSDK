#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct MonoPushDownObject__MotionCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83328u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curve = 0x0u;
    static constexpr ::std::size_t kField_duration = 0x8u;
    static constexpr ::std::size_t kField_value = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPushDownObject__MotionCurve_TypeDefinitionIndex = 83328u;
#pragma pack(push, 1)
struct MonoPushDownObject__MotionCurve {
    ::UnityEngine::AnimationCurve* curve; // 0x0
    ::System::Single duration; // 0x8
    ::System::Single value; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPushDownObject__MotionCurve) == 0x10, "MonoPushDownObject__MotionCurve size mismatch");
static_assert(offsetof(MonoPushDownObject__MotionCurve, curve) == 0x0, "MonoPushDownObject__MotionCurve.curve offset mismatch");
static_assert(offsetof(MonoPushDownObject__MotionCurve, duration) == 0x8, "MonoPushDownObject__MotionCurve.duration offset mismatch");
static_assert(offsetof(MonoPushDownObject__MotionCurve, value) == 0xC, "MonoPushDownObject__MotionCurve.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
