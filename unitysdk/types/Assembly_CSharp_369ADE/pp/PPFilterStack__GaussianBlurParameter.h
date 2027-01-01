#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ga/GaussianBlurGradual.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_GAUSSIANBLURPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x107B90)
#define RPG_CUSTOMRP_PPFILTERSTACK_GAUSSIANBLURPARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x107BF0)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__GaussianBlurParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54057u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GaussianBlurOverrideState = 0x0u;
    static constexpr ::std::size_t kField_GaussianBlurLightenoverrideState = 0x1u;
    static constexpr ::std::size_t kField_GaussianBlurLightenIntensity = 0x4u;
    static constexpr ::std::size_t kField_BlurScaleoverrideState = 0x8u;
    static constexpr ::std::size_t kField_BlurScale = 0xCu;
    static constexpr ::std::size_t kField_GaussianBlurGradualParamoverrideState = 0x10u;
    static constexpr ::std::size_t kField_GaussianBlurGradualParam = 0x14u;
    static constexpr ::std::size_t kField_CenterXoverrideState = 0x18u;
    static constexpr ::std::size_t kField_CenterX = 0x1Cu;
    static constexpr ::std::size_t kField_CenterYoverrideState = 0x20u;
    static constexpr ::std::size_t kField_CenterY = 0x24u;
    static constexpr ::std::size_t kField_StartRadiusoverrideState = 0x28u;
    static constexpr ::std::size_t kField_StartRadius = 0x2Cu;
    static constexpr ::std::size_t kField_BlendRadiusoverrideState = 0x30u;
    static constexpr ::std::size_t kField_BlendRadius = 0x34u;
    static constexpr ::std::size_t kField_AngleoverrideState = 0x38u;
    static constexpr ::std::size_t kField_Angle = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x107B90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x107BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__GaussianBlurParameter_TypeDefinitionIndex = 54057u;
#pragma pack(push, 1)
struct PPFilterStack__GaussianBlurParameter {
    ::System::Boolean GaussianBlurOverrideState; // 0x0
    ::System::Boolean GaussianBlurLightenoverrideState; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single GaussianBlurLightenIntensity; // 0x4
    ::System::Boolean BlurScaleoverrideState; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single BlurScale; // 0xC
    ::System::Boolean GaussianBlurGradualParamoverrideState; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::CustomRP::GaussianBlurGradual GaussianBlurGradualParam; // 0x14
    ::System::Boolean CenterXoverrideState; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single CenterX; // 0x1C
    ::System::Boolean CenterYoverrideState; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single CenterY; // 0x24
    ::System::Boolean StartRadiusoverrideState; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single StartRadius; // 0x2C
    ::System::Boolean BlendRadiusoverrideState; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single BlendRadius; // 0x34
    ::System::Boolean AngleoverrideState; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single Angle; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x107B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_GAUSSIANBLURPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_GAUSSIANBLURPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__GaussianBlurParameter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x107BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::PPFilterStack__GaussianBlurParameter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_GAUSSIANBLURPARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__GaussianBlurParameter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_GAUSSIANBLURPARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__GaussianBlurParameter) == 0x40, "PPFilterStack__GaussianBlurParameter size mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, GaussianBlurOverrideState) == 0x0, "PPFilterStack__GaussianBlurParameter.GaussianBlurOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, GaussianBlurLightenoverrideState) == 0x1, "PPFilterStack__GaussianBlurParameter.GaussianBlurLightenoverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, GaussianBlurLightenIntensity) == 0x4, "PPFilterStack__GaussianBlurParameter.GaussianBlurLightenIntensity offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, BlurScaleoverrideState) == 0x8, "PPFilterStack__GaussianBlurParameter.BlurScaleoverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, BlurScale) == 0xC, "PPFilterStack__GaussianBlurParameter.BlurScale offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, GaussianBlurGradualParamoverrideState) == 0x10, "PPFilterStack__GaussianBlurParameter.GaussianBlurGradualParamoverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, GaussianBlurGradualParam) == 0x14, "PPFilterStack__GaussianBlurParameter.GaussianBlurGradualParam offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, CenterXoverrideState) == 0x18, "PPFilterStack__GaussianBlurParameter.CenterXoverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, CenterX) == 0x1C, "PPFilterStack__GaussianBlurParameter.CenterX offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, CenterYoverrideState) == 0x20, "PPFilterStack__GaussianBlurParameter.CenterYoverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, CenterY) == 0x24, "PPFilterStack__GaussianBlurParameter.CenterY offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, StartRadiusoverrideState) == 0x28, "PPFilterStack__GaussianBlurParameter.StartRadiusoverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, StartRadius) == 0x2C, "PPFilterStack__GaussianBlurParameter.StartRadius offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, BlendRadiusoverrideState) == 0x30, "PPFilterStack__GaussianBlurParameter.BlendRadiusoverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, BlendRadius) == 0x34, "PPFilterStack__GaussianBlurParameter.BlendRadius offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, AngleoverrideState) == 0x38, "PPFilterStack__GaussianBlurParameter.AngleoverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__GaussianBlurParameter, Angle) == 0x3C, "PPFilterStack__GaussianBlurParameter.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
