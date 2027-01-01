#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_TRANSITIONPARAMETER_JIHKKHMEKLO_OFFSET UNITYSDK_OFFSET(0xFDDD550)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_TRANSITIONPARAMETER_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x10C1E0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct TransitionParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50527u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Offset = 0x0u;
    static constexpr ::std::size_t kField_Color = 0x4u;
    static constexpr ::std::size_t kField_Dist = 0x14u;
    static constexpr ::std::size_t kField_Radii = 0x18u;
    static constexpr ::std::size_t kField_Chick = 0x1Cu;
    static constexpr ::std::size_t kField_Aspect = 0x20u;
    static constexpr ::std::size_t kField_DownScale = 0x24u;
    static constexpr ::std::size_t kField_SmoothRange = 0x28u;
    static constexpr ::std::size_t kField_Rotation = 0x2Cu;
    static constexpr ::std::size_t kField_DistortStrength = 0x30u;
    static constexpr ::std::size_t kField_DistortFreq = 0x34u;
    static constexpr ::std::size_t kField_IsActive = 0x38u;
    static constexpr ::std::uintptr_t kRva_JIHKKHMEKLO = 0xFDDD550u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x10C1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransitionParameter_TypeDefinitionIndex = 50527u;
#pragma pack(push, 1)
struct TransitionParameter {
    ::System::Single Offset; // 0x0
    ::UnityEngine::Color Color; // 0x4
    ::System::Single Dist; // 0x14
    ::System::Single Radii; // 0x18
    ::System::Single Chick; // 0x1C
    ::System::Single Aspect; // 0x20
    ::System::Single DownScale; // 0x24
    ::System::Single SmoothRange; // 0x28
    ::System::Single Rotation; // 0x2C
    ::System::Single DistortStrength; // 0x30
    ::System::Single DistortFreq; // 0x34
    ::System::Boolean IsActive; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIHKKHMEKLO = ::RPGTools::Timeline::PostProcessing::TransitionParameter (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_JIHKKHMEKLO { static constexpr ::std::uintptr_t rva = 0xFDDD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHKKHMEKLO"; using Fn = Fn_JIHKKHMEKLO; };
    static ::RPGTools::Timeline::PostProcessing::TransitionParameter JIHKKHMEKLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_TRANSITIONPARAMETER_JIHKKHMEKLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PostProcessing::TransitionParameter (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_TRANSITIONPARAMETER_JIHKKHMEKLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x10C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_TRANSITIONPARAMETER_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_TRANSITIONPARAMETER_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransitionParameter) == 0x3C, "TransitionParameter size mismatch");
static_assert(offsetof(TransitionParameter, Offset) == 0x0, "TransitionParameter.Offset offset mismatch");
static_assert(offsetof(TransitionParameter, Color) == 0x4, "TransitionParameter.Color offset mismatch");
static_assert(offsetof(TransitionParameter, Dist) == 0x14, "TransitionParameter.Dist offset mismatch");
static_assert(offsetof(TransitionParameter, Radii) == 0x18, "TransitionParameter.Radii offset mismatch");
static_assert(offsetof(TransitionParameter, Chick) == 0x1C, "TransitionParameter.Chick offset mismatch");
static_assert(offsetof(TransitionParameter, Aspect) == 0x20, "TransitionParameter.Aspect offset mismatch");
static_assert(offsetof(TransitionParameter, DownScale) == 0x24, "TransitionParameter.DownScale offset mismatch");
static_assert(offsetof(TransitionParameter, SmoothRange) == 0x28, "TransitionParameter.SmoothRange offset mismatch");
static_assert(offsetof(TransitionParameter, Rotation) == 0x2C, "TransitionParameter.Rotation offset mismatch");
static_assert(offsetof(TransitionParameter, DistortStrength) == 0x30, "TransitionParameter.DistortStrength offset mismatch");
static_assert(offsetof(TransitionParameter, DistortFreq) == 0x34, "TransitionParameter.DistortFreq offset mismatch");
static_assert(offsetof(TransitionParameter, IsActive) == 0x38, "TransitionParameter.IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
