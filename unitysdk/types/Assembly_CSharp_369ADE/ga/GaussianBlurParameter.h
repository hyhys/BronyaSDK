#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ga/GaussianBlurGradual.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_GAUSSIANBLURPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10BC50)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct GaussianBlurParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50475u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overrideState = 0x0u;
    static constexpr ::std::size_t kField_GaussianBlurLightenEnable = 0x1u;
    static constexpr ::std::size_t kField_GaussianBlurLightenIntensity = 0x4u;
    static constexpr ::std::size_t kField_BlurScale = 0x8u;
    static constexpr ::std::size_t kField_GaussianBlurGradualParam = 0xCu;
    static constexpr ::std::size_t kField_CenterX = 0x10u;
    static constexpr ::std::size_t kField_CenterY = 0x14u;
    static constexpr ::std::size_t kField_StartRadius = 0x18u;
    static constexpr ::std::size_t kField_BlendRadius = 0x1Cu;
    static constexpr ::std::size_t kField_Angle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10BC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GaussianBlurParameter_TypeDefinitionIndex = 50475u;
#pragma pack(push, 1)
struct GaussianBlurParameter {
    ::System::Boolean overrideState; // 0x0
    ::System::Boolean GaussianBlurLightenEnable; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single GaussianBlurLightenIntensity; // 0x4
    ::System::Single BlurScale; // 0x8
    ::RPG::CustomRP::GaussianBlurGradual GaussianBlurGradualParam; // 0xC
    ::System::Single CenterX; // 0x10
    ::System::Single CenterY; // 0x14
    ::System::Single StartRadius; // 0x18
    ::System::Single BlendRadius; // 0x1C
    ::System::Single Angle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_GAUSSIANBLURPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_GAUSSIANBLURPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GaussianBlurParameter) == 0x24, "GaussianBlurParameter size mismatch");
static_assert(offsetof(GaussianBlurParameter, overrideState) == 0x0, "GaussianBlurParameter.overrideState offset mismatch");
static_assert(offsetof(GaussianBlurParameter, GaussianBlurLightenEnable) == 0x1, "GaussianBlurParameter.GaussianBlurLightenEnable offset mismatch");
static_assert(offsetof(GaussianBlurParameter, GaussianBlurLightenIntensity) == 0x4, "GaussianBlurParameter.GaussianBlurLightenIntensity offset mismatch");
static_assert(offsetof(GaussianBlurParameter, BlurScale) == 0x8, "GaussianBlurParameter.BlurScale offset mismatch");
static_assert(offsetof(GaussianBlurParameter, GaussianBlurGradualParam) == 0xC, "GaussianBlurParameter.GaussianBlurGradualParam offset mismatch");
static_assert(offsetof(GaussianBlurParameter, CenterX) == 0x10, "GaussianBlurParameter.CenterX offset mismatch");
static_assert(offsetof(GaussianBlurParameter, CenterY) == 0x14, "GaussianBlurParameter.CenterY offset mismatch");
static_assert(offsetof(GaussianBlurParameter, StartRadius) == 0x18, "GaussianBlurParameter.StartRadius offset mismatch");
static_assert(offsetof(GaussianBlurParameter, BlendRadius) == 0x1C, "GaussianBlurParameter.BlendRadius offset mismatch");
static_assert(offsetof(GaussianBlurParameter, Angle) == 0x20, "GaussianBlurParameter.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
