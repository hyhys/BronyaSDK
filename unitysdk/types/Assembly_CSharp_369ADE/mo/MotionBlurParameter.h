#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/mo/MotionBlurMethod.h"
#include "unitysdk/types/RPG_CustomRP_903577/mo/MotionBlurQuality.h"

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct MotionBlurParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50487u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionBlurMethodOverrideState = 0x0u;
    static constexpr ::std::size_t kField_BlurMethod = 0x4u;
    static constexpr ::std::size_t kField_BlurQuality = 0x8u;
    static constexpr ::std::size_t kField_MotiongBlurAmount = 0xCu;
    static constexpr ::std::size_t kField_MotionBlurMax = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MotionBlurParameter_TypeDefinitionIndex = 50487u;
#pragma pack(push, 1)
struct MotionBlurParameter {
    ::System::Boolean MotionBlurMethodOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::CustomRP::MotionBlurMethod BlurMethod; // 0x4
    ::RPG::CustomRP::MotionBlurQuality BlurQuality; // 0x8
    ::System::Single MotiongBlurAmount; // 0xC
    ::System::Int32 MotionBlurMax; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MotionBlurParameter) == 0x14, "MotionBlurParameter size mismatch");
static_assert(offsetof(MotionBlurParameter, MotionBlurMethodOverrideState) == 0x0, "MotionBlurParameter.MotionBlurMethodOverrideState offset mismatch");
static_assert(offsetof(MotionBlurParameter, BlurMethod) == 0x4, "MotionBlurParameter.BlurMethod offset mismatch");
static_assert(offsetof(MotionBlurParameter, BlurQuality) == 0x8, "MotionBlurParameter.BlurQuality offset mismatch");
static_assert(offsetof(MotionBlurParameter, MotiongBlurAmount) == 0xC, "MotionBlurParameter.MotiongBlurAmount offset mismatch");
static_assert(offsetof(MotionBlurParameter, MotionBlurMax) == 0x10, "MotionBlurParameter.MotionBlurMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
