#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKPARAMETER_JIHKKHMEKLO_OFFSET UNITYSDK_OFFSET(0xFDCBE60)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKPARAMETER_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x10B160)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct BlinkParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50444u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x0u;
    static constexpr ::std::size_t kField_Color = 0x4u;
    static constexpr ::std::size_t kField_Dist = 0x14u;
    static constexpr ::std::size_t kField_Radii = 0x18u;
    static constexpr ::std::size_t kField_Chick = 0x1Cu;
    static constexpr ::std::size_t kField_Aspect = 0x20u;
    static constexpr ::std::size_t kField_DownScale = 0x24u;
    static constexpr ::std::size_t kField_SmoothRange = 0x28u;
    static constexpr ::std::size_t kField_Offset = 0x2Cu;
    static constexpr ::std::size_t kField_Rotation = 0x30u;
    static constexpr ::std::size_t kField_IsActive = 0x34u;
    static constexpr ::std::uintptr_t kRva_JIHKKHMEKLO = 0xFDCBE60u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x10B160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlinkParameter_TypeDefinitionIndex = 50444u;
#pragma pack(push, 1)
struct BlinkParameter {
    ::System::Single Duration; // 0x0
    ::UnityEngine::Color Color; // 0x4
    ::System::Single Dist; // 0x14
    ::System::Single Radii; // 0x18
    ::System::Single Chick; // 0x1C
    ::System::Single Aspect; // 0x20
    ::System::Single DownScale; // 0x24
    ::System::Single SmoothRange; // 0x28
    ::System::Single Offset; // 0x2C
    ::System::Single Rotation; // 0x30
    ::System::Boolean IsActive; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIHKKHMEKLO = ::RPGTools::Timeline::PostProcessing::BlinkParameter (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_JIHKKHMEKLO { static constexpr ::std::uintptr_t rva = 0xFDCBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHKKHMEKLO"; using Fn = Fn_JIHKKHMEKLO; };
    static ::RPGTools::Timeline::PostProcessing::BlinkParameter JIHKKHMEKLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKPARAMETER_JIHKKHMEKLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PostProcessing::BlinkParameter (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKPARAMETER_JIHKKHMEKLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x10B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKPARAMETER_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKPARAMETER_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlinkParameter) == 0x38, "BlinkParameter size mismatch");
static_assert(offsetof(BlinkParameter, Duration) == 0x0, "BlinkParameter.Duration offset mismatch");
static_assert(offsetof(BlinkParameter, Color) == 0x4, "BlinkParameter.Color offset mismatch");
static_assert(offsetof(BlinkParameter, Dist) == 0x14, "BlinkParameter.Dist offset mismatch");
static_assert(offsetof(BlinkParameter, Radii) == 0x18, "BlinkParameter.Radii offset mismatch");
static_assert(offsetof(BlinkParameter, Chick) == 0x1C, "BlinkParameter.Chick offset mismatch");
static_assert(offsetof(BlinkParameter, Aspect) == 0x20, "BlinkParameter.Aspect offset mismatch");
static_assert(offsetof(BlinkParameter, DownScale) == 0x24, "BlinkParameter.DownScale offset mismatch");
static_assert(offsetof(BlinkParameter, SmoothRange) == 0x28, "BlinkParameter.SmoothRange offset mismatch");
static_assert(offsetof(BlinkParameter, Offset) == 0x2C, "BlinkParameter.Offset offset mismatch");
static_assert(offsetof(BlinkParameter, Rotation) == 0x30, "BlinkParameter.Rotation offset mismatch");
static_assert(offsetof(BlinkParameter, IsActive) == 0x34, "BlinkParameter.IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
