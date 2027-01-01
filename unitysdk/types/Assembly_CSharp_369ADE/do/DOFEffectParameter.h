#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/rp/RPGDepthOfField__DepthOfFieldDebugMethod.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFEFFECTPARAMETER_CAMLHIGMMJI_OFFSET UNITYSDK_OFFSET(0x10B9C0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct DOFEffectParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50468u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_debugMode = 0x0u;
    static constexpr ::std::size_t kField_FocusDistance = 0x4u;
    static constexpr ::std::size_t kField_FStop = 0x8u;
    static constexpr ::std::size_t kField_SensorWidth = 0xCu;
    static constexpr ::std::uintptr_t kRva_CAMLHIGMMJI = 0x10B9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFEffectParameter_TypeDefinitionIndex = 50468u;
#pragma pack(push, 1)
struct DOFEffectParameter {
    ::RPG::CustomRP::RPGDepthOfField__DepthOfFieldDebugMethod debugMode; // 0x0
    ::System::Single FocusDistance; // 0x4
    ::System::Single FStop; // 0x8
    ::System::Single SensorWidth; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CAMLHIGMMJI = ::System::Void (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*);
    struct Hook_CAMLHIGMMJI { static constexpr ::std::uintptr_t rva = 0x10B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAMLHIGMMJI"; using Fn = Fn_CAMLHIGMMJI; };
    ::System::Void CAMLHIGMMJI(::RPG::CustomRP::RPGDepthOfField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFEFFECTPARAMETER_CAMLHIGMMJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFEFFECTPARAMETER_CAMLHIGMMJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFEffectParameter) == 0x10, "DOFEffectParameter size mismatch");
static_assert(offsetof(DOFEffectParameter, debugMode) == 0x0, "DOFEffectParameter.debugMode offset mismatch");
static_assert(offsetof(DOFEffectParameter, FocusDistance) == 0x4, "DOFEffectParameter.FocusDistance offset mismatch");
static_assert(offsetof(DOFEffectParameter, FStop) == 0x8, "DOFEffectParameter.FStop offset mismatch");
static_assert(offsetof(DOFEffectParameter, SensorWidth) == 0xC, "DOFEffectParameter.SensorWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
