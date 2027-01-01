#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_BLINKPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x107110)
#define RPG_CUSTOMRP_PPFILTERSTACK_BLINKPARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x107160)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__BlinkParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54055u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlinkOverrideState = 0x0u;
    static constexpr ::std::size_t kField_BlinkDuration = 0x4u;
    static constexpr ::std::size_t kField_BlinkOffset = 0x8u;
    static constexpr ::std::size_t kField_BlinkMaskColor = 0xCu;
    static constexpr ::std::size_t kField_ChinkScale = 0x1Cu;
    static constexpr ::std::size_t kField_Dist = 0x20u;
    static constexpr ::std::size_t kField_Radii = 0x24u;
    static constexpr ::std::size_t kField_Aspect = 0x28u;
    static constexpr ::std::size_t kField_DownScale = 0x2Cu;
    static constexpr ::std::size_t kField_SmoothRange = 0x30u;
    static constexpr ::std::size_t kField_Rotation = 0x34u;
    static constexpr ::std::size_t kField_DistortStrength = 0x38u;
    static constexpr ::std::size_t kField_DistortFreq = 0x3Cu;
    static constexpr ::std::size_t kField_BlinkReverse = 0x40u;
    static constexpr ::std::size_t kField_EnableBlinkSpeedline = 0x41u;
    static constexpr ::std::size_t kField_BlinkSpeedlineSpeed = 0x44u;
    static constexpr ::std::size_t kField_BlinkSpeedlineRange = 0x48u;
    static constexpr ::std::size_t kField_BlinkSpeedlineLength = 0x4Cu;
    static constexpr ::std::size_t kField_BlinkSpeedlineWidth = 0x50u;
    static constexpr ::std::size_t kField_BlinkDurationOverrideState = 0x54u;
    static constexpr ::std::size_t kField_BlinkOffsetOverrideState = 0x55u;
    static constexpr ::std::size_t kField_BlinkMaskColorOverrideState = 0x56u;
    static constexpr ::std::size_t kField_ChinkScaleOverrideState = 0x57u;
    static constexpr ::std::size_t kField_DistOverrideState = 0x58u;
    static constexpr ::std::size_t kField_RadiiOverrideState = 0x59u;
    static constexpr ::std::size_t kField_AspectOverrideState = 0x5Au;
    static constexpr ::std::size_t kField_DownScaleOverrideState = 0x5Bu;
    static constexpr ::std::size_t kField_SmoothRangeOverrideState = 0x5Cu;
    static constexpr ::std::size_t kField_RotationOverrideState = 0x5Du;
    static constexpr ::std::size_t kField_DistortStrengthOverrideState = 0x5Eu;
    static constexpr ::std::size_t kField_DistortFreqOverrideState = 0x5Fu;
    static constexpr ::std::size_t kField_BlinkReverseOverrideState = 0x60u;
    static constexpr ::std::size_t kField_EnableBlinkSpeedlineOverrideState = 0x61u;
    static constexpr ::std::size_t kField_BlinkSpeedlineSpeedOverrideState = 0x62u;
    static constexpr ::std::size_t kField_BlinkSpeedlineRangeOverrideState = 0x63u;
    static constexpr ::std::size_t kField_BlinkSpeedlineLengthOverrideState = 0x64u;
    static constexpr ::std::size_t kField_BlinkSpeedlineWidthOverrideState = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x107110u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x107160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__BlinkParameter_TypeDefinitionIndex = 54055u;
#pragma pack(push, 1)
struct PPFilterStack__BlinkParameter {
    ::System::Boolean BlinkOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single BlinkDuration; // 0x4
    ::System::Single BlinkOffset; // 0x8
    ::UnityEngine::Color BlinkMaskColor; // 0xC
    ::System::Single ChinkScale; // 0x1C
    ::System::Single Dist; // 0x20
    ::System::Single Radii; // 0x24
    ::System::Single Aspect; // 0x28
    ::System::Single DownScale; // 0x2C
    ::System::Single SmoothRange; // 0x30
    ::System::Single Rotation; // 0x34
    ::System::Single DistortStrength; // 0x38
    ::System::Single DistortFreq; // 0x3C
    ::System::Boolean BlinkReverse; // 0x40
    ::System::Boolean EnableBlinkSpeedline; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single BlinkSpeedlineSpeed; // 0x44
    ::System::Single BlinkSpeedlineRange; // 0x48
    ::System::Single BlinkSpeedlineLength; // 0x4C
    ::System::Single BlinkSpeedlineWidth; // 0x50
    ::System::Boolean BlinkDurationOverrideState; // 0x54
    ::System::Boolean BlinkOffsetOverrideState; // 0x55
    ::System::Boolean BlinkMaskColorOverrideState; // 0x56
    ::System::Boolean ChinkScaleOverrideState; // 0x57
    ::System::Boolean DistOverrideState; // 0x58
    ::System::Boolean RadiiOverrideState; // 0x59
    ::System::Boolean AspectOverrideState; // 0x5A
    ::System::Boolean DownScaleOverrideState; // 0x5B
    ::System::Boolean SmoothRangeOverrideState; // 0x5C
    ::System::Boolean RotationOverrideState; // 0x5D
    ::System::Boolean DistortStrengthOverrideState; // 0x5E
    ::System::Boolean DistortFreqOverrideState; // 0x5F
    ::System::Boolean BlinkReverseOverrideState; // 0x60
    ::System::Boolean EnableBlinkSpeedlineOverrideState; // 0x61
    ::System::Boolean BlinkSpeedlineSpeedOverrideState; // 0x62
    ::System::Boolean BlinkSpeedlineRangeOverrideState; // 0x63
    ::System::Boolean BlinkSpeedlineLengthOverrideState; // 0x64
    ::System::Boolean BlinkSpeedlineWidthOverrideState; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x107110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_BLINKPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_BLINKPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__BlinkParameter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x107160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::PPFilterStack__BlinkParameter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_BLINKPARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__BlinkParameter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_BLINKPARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__BlinkParameter) == 0x68, "PPFilterStack__BlinkParameter size mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkOverrideState) == 0x0, "PPFilterStack__BlinkParameter.BlinkOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkDuration) == 0x4, "PPFilterStack__BlinkParameter.BlinkDuration offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkOffset) == 0x8, "PPFilterStack__BlinkParameter.BlinkOffset offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkMaskColor) == 0xC, "PPFilterStack__BlinkParameter.BlinkMaskColor offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, ChinkScale) == 0x1C, "PPFilterStack__BlinkParameter.ChinkScale offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, Dist) == 0x20, "PPFilterStack__BlinkParameter.Dist offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, Radii) == 0x24, "PPFilterStack__BlinkParameter.Radii offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, Aspect) == 0x28, "PPFilterStack__BlinkParameter.Aspect offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, DownScale) == 0x2C, "PPFilterStack__BlinkParameter.DownScale offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, SmoothRange) == 0x30, "PPFilterStack__BlinkParameter.SmoothRange offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, Rotation) == 0x34, "PPFilterStack__BlinkParameter.Rotation offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, DistortStrength) == 0x38, "PPFilterStack__BlinkParameter.DistortStrength offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, DistortFreq) == 0x3C, "PPFilterStack__BlinkParameter.DistortFreq offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkReverse) == 0x40, "PPFilterStack__BlinkParameter.BlinkReverse offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, EnableBlinkSpeedline) == 0x41, "PPFilterStack__BlinkParameter.EnableBlinkSpeedline offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkSpeedlineSpeed) == 0x44, "PPFilterStack__BlinkParameter.BlinkSpeedlineSpeed offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkSpeedlineRange) == 0x48, "PPFilterStack__BlinkParameter.BlinkSpeedlineRange offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkSpeedlineLength) == 0x4C, "PPFilterStack__BlinkParameter.BlinkSpeedlineLength offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkSpeedlineWidth) == 0x50, "PPFilterStack__BlinkParameter.BlinkSpeedlineWidth offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkDurationOverrideState) == 0x54, "PPFilterStack__BlinkParameter.BlinkDurationOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkOffsetOverrideState) == 0x55, "PPFilterStack__BlinkParameter.BlinkOffsetOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkMaskColorOverrideState) == 0x56, "PPFilterStack__BlinkParameter.BlinkMaskColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, ChinkScaleOverrideState) == 0x57, "PPFilterStack__BlinkParameter.ChinkScaleOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, DistOverrideState) == 0x58, "PPFilterStack__BlinkParameter.DistOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, RadiiOverrideState) == 0x59, "PPFilterStack__BlinkParameter.RadiiOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, AspectOverrideState) == 0x5A, "PPFilterStack__BlinkParameter.AspectOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, DownScaleOverrideState) == 0x5B, "PPFilterStack__BlinkParameter.DownScaleOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, SmoothRangeOverrideState) == 0x5C, "PPFilterStack__BlinkParameter.SmoothRangeOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, RotationOverrideState) == 0x5D, "PPFilterStack__BlinkParameter.RotationOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, DistortStrengthOverrideState) == 0x5E, "PPFilterStack__BlinkParameter.DistortStrengthOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, DistortFreqOverrideState) == 0x5F, "PPFilterStack__BlinkParameter.DistortFreqOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkReverseOverrideState) == 0x60, "PPFilterStack__BlinkParameter.BlinkReverseOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, EnableBlinkSpeedlineOverrideState) == 0x61, "PPFilterStack__BlinkParameter.EnableBlinkSpeedlineOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkSpeedlineSpeedOverrideState) == 0x62, "PPFilterStack__BlinkParameter.BlinkSpeedlineSpeedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkSpeedlineRangeOverrideState) == 0x63, "PPFilterStack__BlinkParameter.BlinkSpeedlineRangeOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkSpeedlineLengthOverrideState) == 0x64, "PPFilterStack__BlinkParameter.BlinkSpeedlineLengthOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__BlinkParameter, BlinkSpeedlineWidthOverrideState) == 0x65, "PPFilterStack__BlinkParameter.BlinkSpeedlineWidthOverrideState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
