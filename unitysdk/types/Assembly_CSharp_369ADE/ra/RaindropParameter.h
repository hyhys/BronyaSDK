#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPPARAMETER_JIHKKHMEKLO_OFFSET UNITYSDK_OFFSET(0xFDDA1E0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPPARAMETER_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x10BFC0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct RaindropParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50506u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RainDropTilling = 0x0u;
    static constexpr ::std::size_t kField_m_RainDropVelocity = 0x8u;
    static constexpr ::std::size_t kField_m_RainDropCount = 0xCu;
    static constexpr ::std::size_t kField_m_RainDropStrength = 0x10u;
    static constexpr ::std::size_t kField_m_RainMaskCenter = 0x14u;
    static constexpr ::std::size_t kField_m_RainMaskRadius = 0x1Cu;
    static constexpr ::std::size_t kField_m_RainMaskBlur = 0x20u;
    static constexpr ::std::size_t kField_m_RainDistortStrength = 0x24u;
    static constexpr ::std::size_t kField_IsActive = 0x28u;
    static constexpr ::std::uintptr_t kRva_JIHKKHMEKLO = 0xFDDA1E0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x10BFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaindropParameter_TypeDefinitionIndex = 50506u;
#pragma pack(push, 1)
struct RaindropParameter {
    ::UnityEngine::Vector2 m_RainDropTilling; // 0x0
    ::System::Single m_RainDropVelocity; // 0x8
    ::System::Single m_RainDropCount; // 0xC
    ::System::Single m_RainDropStrength; // 0x10
    ::UnityEngine::Vector2 m_RainMaskCenter; // 0x14
    ::System::Single m_RainMaskRadius; // 0x1C
    ::System::Single m_RainMaskBlur; // 0x20
    ::System::Single m_RainDistortStrength; // 0x24
    ::System::Boolean IsActive; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIHKKHMEKLO = ::RPGTools::Timeline::PostProcessing::RaindropParameter (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_JIHKKHMEKLO { static constexpr ::std::uintptr_t rva = 0xFDDA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHKKHMEKLO"; using Fn = Fn_JIHKKHMEKLO; };
    static ::RPGTools::Timeline::PostProcessing::RaindropParameter JIHKKHMEKLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPPARAMETER_JIHKKHMEKLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PostProcessing::RaindropParameter (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPPARAMETER_JIHKKHMEKLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x10BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPPARAMETER_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPPARAMETER_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaindropParameter) == 0x2C, "RaindropParameter size mismatch");
static_assert(offsetof(RaindropParameter, m_RainDropTilling) == 0x0, "RaindropParameter.m_RainDropTilling offset mismatch");
static_assert(offsetof(RaindropParameter, m_RainDropVelocity) == 0x8, "RaindropParameter.m_RainDropVelocity offset mismatch");
static_assert(offsetof(RaindropParameter, m_RainDropCount) == 0xC, "RaindropParameter.m_RainDropCount offset mismatch");
static_assert(offsetof(RaindropParameter, m_RainDropStrength) == 0x10, "RaindropParameter.m_RainDropStrength offset mismatch");
static_assert(offsetof(RaindropParameter, m_RainMaskCenter) == 0x14, "RaindropParameter.m_RainMaskCenter offset mismatch");
static_assert(offsetof(RaindropParameter, m_RainMaskRadius) == 0x1C, "RaindropParameter.m_RainMaskRadius offset mismatch");
static_assert(offsetof(RaindropParameter, m_RainMaskBlur) == 0x20, "RaindropParameter.m_RainMaskBlur offset mismatch");
static_assert(offsetof(RaindropParameter, m_RainDistortStrength) == 0x24, "RaindropParameter.m_RainDistortStrength offset mismatch");
static_assert(offsetof(RaindropParameter, IsActive) == 0x28, "RaindropParameter.IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
