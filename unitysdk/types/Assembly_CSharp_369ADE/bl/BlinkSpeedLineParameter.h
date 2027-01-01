#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKSPEEDLINEPARAMETER_JIHKKHMEKLO_OFFSET UNITYSDK_OFFSET(0xFDCBF60)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKSPEEDLINEPARAMETER_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x10B240)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct BlinkSpeedLineParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50439u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x0u;
    static constexpr ::std::size_t kField_Offset = 0x4u;
    static constexpr ::std::size_t kField_Color = 0x8u;
    static constexpr ::std::size_t kField_Dist = 0x18u;
    static constexpr ::std::size_t kField_Radii = 0x1Cu;
    static constexpr ::std::size_t kField_Chick = 0x20u;
    static constexpr ::std::size_t kField_Aspect = 0x24u;
    static constexpr ::std::size_t kField_DownScale = 0x28u;
    static constexpr ::std::size_t kField_SmoothRange = 0x2Cu;
    static constexpr ::std::size_t kField_Rotation = 0x30u;
    static constexpr ::std::size_t kField_DistortStrength = 0x34u;
    static constexpr ::std::size_t kField_DistortFreq = 0x38u;
    static constexpr ::std::size_t kField_BlinkSpeedlineSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_BlinkSpeedlineRange = 0x40u;
    static constexpr ::std::size_t kField_BlinkSpeedlineLength = 0x44u;
    static constexpr ::std::size_t kField_BlinkSpeedlineWidth = 0x48u;
    static constexpr ::std::size_t kField_IsActive = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_JIHKKHMEKLO = 0xFDCBF60u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x10B240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlinkSpeedLineParameter_TypeDefinitionIndex = 50439u;
#pragma pack(push, 1)
struct BlinkSpeedLineParameter {
    ::System::Single Duration; // 0x0
    ::System::Single Offset; // 0x4
    ::UnityEngine::Color Color; // 0x8
    ::System::Single Dist; // 0x18
    ::System::Single Radii; // 0x1C
    ::System::Single Chick; // 0x20
    ::System::Single Aspect; // 0x24
    ::System::Single DownScale; // 0x28
    ::System::Single SmoothRange; // 0x2C
    ::System::Single Rotation; // 0x30
    ::System::Single DistortStrength; // 0x34
    ::System::Single DistortFreq; // 0x38
    ::System::Single BlinkSpeedlineSpeed; // 0x3C
    ::System::Single BlinkSpeedlineRange; // 0x40
    ::System::Single BlinkSpeedlineLength; // 0x44
    ::System::Single BlinkSpeedlineWidth; // 0x48
    ::System::Boolean IsActive; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIHKKHMEKLO = ::RPGTools::Timeline::PostProcessing::BlinkSpeedLineParameter (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_JIHKKHMEKLO { static constexpr ::std::uintptr_t rva = 0xFDCBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHKKHMEKLO"; using Fn = Fn_JIHKKHMEKLO; };
    static ::RPGTools::Timeline::PostProcessing::BlinkSpeedLineParameter JIHKKHMEKLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKSPEEDLINEPARAMETER_JIHKKHMEKLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PostProcessing::BlinkSpeedLineParameter (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKSPEEDLINEPARAMETER_JIHKKHMEKLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x10B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKSPEEDLINEPARAMETER_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKSPEEDLINEPARAMETER_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlinkSpeedLineParameter) == 0x50, "BlinkSpeedLineParameter size mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, Duration) == 0x0, "BlinkSpeedLineParameter.Duration offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, Offset) == 0x4, "BlinkSpeedLineParameter.Offset offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, Color) == 0x8, "BlinkSpeedLineParameter.Color offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, Dist) == 0x18, "BlinkSpeedLineParameter.Dist offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, Radii) == 0x1C, "BlinkSpeedLineParameter.Radii offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, Chick) == 0x20, "BlinkSpeedLineParameter.Chick offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, Aspect) == 0x24, "BlinkSpeedLineParameter.Aspect offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, DownScale) == 0x28, "BlinkSpeedLineParameter.DownScale offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, SmoothRange) == 0x2C, "BlinkSpeedLineParameter.SmoothRange offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, Rotation) == 0x30, "BlinkSpeedLineParameter.Rotation offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, DistortStrength) == 0x34, "BlinkSpeedLineParameter.DistortStrength offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, DistortFreq) == 0x38, "BlinkSpeedLineParameter.DistortFreq offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, BlinkSpeedlineSpeed) == 0x3C, "BlinkSpeedLineParameter.BlinkSpeedlineSpeed offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, BlinkSpeedlineRange) == 0x40, "BlinkSpeedLineParameter.BlinkSpeedlineRange offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, BlinkSpeedlineLength) == 0x44, "BlinkSpeedLineParameter.BlinkSpeedlineLength offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, BlinkSpeedlineWidth) == 0x48, "BlinkSpeedLineParameter.BlinkSpeedlineWidth offset mismatch");
static_assert(offsetof(BlinkSpeedLineParameter, IsActive) == 0x4C, "BlinkSpeedLineParameter.IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
