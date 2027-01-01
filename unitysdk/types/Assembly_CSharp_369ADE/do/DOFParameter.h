#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/rp/RPGDepthOfField__CoCMethod.h"
#include "unitysdk/types/RPG_CustomRP_903577/rp/RPGDepthOfField__DepthOfFieldDebugMethod.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_LDFOFEPONPN_OFFSET UNITYSDK_OFFSET(0x10BB00)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_CAMLHIGMMJI_OFFSET UNITYSDK_OFFSET(0x10BB50)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_BHGCJBKGHOP_OFFSET UNITYSDK_OFFSET(0xFDD1AD0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct DOFParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50464u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DofDebug = 0x0u;
    static constexpr ::std::size_t kField_RPGDepthOfFieldState = 0x4u;
    static constexpr ::std::size_t kField_FocusDistanceState = 0x5u;
    static constexpr ::std::size_t kField_FocusDistance = 0x8u;
    static constexpr ::std::size_t kField_DisableAutoDistance = 0xCu;
    static constexpr ::std::size_t kField_CocMethodTypeState = 0xDu;
    static constexpr ::std::size_t kField_CocMethodType = 0xEu;
    static constexpr ::std::size_t kField_DisplayCocMethodType = 0x10u;
    static constexpr ::std::size_t kField_NearTransitionRegionState = 0x14u;
    static constexpr ::std::size_t kField_NearTransitionRegion = 0x18u;
    static constexpr ::std::size_t kField_FarTransitionRegionState = 0x1Cu;
    static constexpr ::std::size_t kField_FarTransitionRegion = 0x20u;
    static constexpr ::std::size_t kField_SensorWidthState = 0x24u;
    static constexpr ::std::size_t kField_SensorWidth = 0x28u;
    static constexpr ::std::size_t kField_FStopState = 0x2Cu;
    static constexpr ::std::size_t kField_FStop = 0x30u;
    static constexpr ::std::size_t kField_CocBlurUnitState = 0x34u;
    static constexpr ::std::size_t kField_CocBlurUnit = 0x38u;
    static constexpr ::std::uintptr_t kRva_LDFOFEPONPN = 0x10BB00u;
    static constexpr ::std::uintptr_t kRva_CAMLHIGMMJI = 0x10BB50u;
    static constexpr ::std::uintptr_t kRva_BHGCJBKGHOP = 0xFDD1AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFParameter_TypeDefinitionIndex = 50464u;
#pragma pack(push, 1)
struct DOFParameter {
    ::RPG::CustomRP::RPGDepthOfField__DepthOfFieldDebugMethod DofDebug; // 0x0
    ::System::Boolean RPGDepthOfFieldState; // 0x4
    ::System::Boolean FocusDistanceState; // 0x5
    ::std::uint8_t _pad_0x6[0x2];
    ::System::Single FocusDistance; // 0x8
    ::System::Boolean DisableAutoDistance; // 0xC
    ::System::Boolean CocMethodTypeState; // 0xD
    ::System::Boolean CocMethodType; // 0xE
    ::std::uint8_t _pad_0xF[0x1];
    ::RPG::CustomRP::RPGDepthOfField__CoCMethod DisplayCocMethodType; // 0x10
    ::System::Boolean NearTransitionRegionState; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single NearTransitionRegion; // 0x18
    ::System::Boolean FarTransitionRegionState; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single FarTransitionRegion; // 0x20
    ::System::Boolean SensorWidthState; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single SensorWidth; // 0x28
    ::System::Boolean FStopState; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single FStop; // 0x30
    ::System::Boolean CocBlurUnitState; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single CocBlurUnit; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LDFOFEPONPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDFOFEPONPN { static constexpr ::std::uintptr_t rva = 0x10BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFOFEPONPN"; using Fn = Fn_LDFOFEPONPN; };
    ::System::Void LDFOFEPONPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_LDFOFEPONPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_LDFOFEPONPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAMLHIGMMJI = ::System::Void (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*);
    struct Hook_CAMLHIGMMJI { static constexpr ::std::uintptr_t rva = 0x10BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAMLHIGMMJI"; using Fn = Fn_CAMLHIGMMJI; };
    ::System::Void CAMLHIGMMJI(::RPG::CustomRP::RPGDepthOfField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_CAMLHIGMMJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_CAMLHIGMMJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHGCJBKGHOP = ::RPGTools::Timeline::PostProcessing::DOFParameter (*)(::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*);
    struct Hook_BHGCJBKGHOP { static constexpr ::std::uintptr_t rva = 0xFDD1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHGCJBKGHOP"; using Fn = Fn_BHGCJBKGHOP; };
    static ::RPGTools::Timeline::PostProcessing::DOFParameter BHGCJBKGHOP(::RPG::CustomRP::RPGDepthOfField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_BHGCJBKGHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PostProcessing::DOFParameter (*)(::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFPARAMETER_BHGCJBKGHOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFParameter) == 0x3C, "DOFParameter size mismatch");
static_assert(offsetof(DOFParameter, DofDebug) == 0x0, "DOFParameter.DofDebug offset mismatch");
static_assert(offsetof(DOFParameter, RPGDepthOfFieldState) == 0x4, "DOFParameter.RPGDepthOfFieldState offset mismatch");
static_assert(offsetof(DOFParameter, FocusDistanceState) == 0x5, "DOFParameter.FocusDistanceState offset mismatch");
static_assert(offsetof(DOFParameter, FocusDistance) == 0x8, "DOFParameter.FocusDistance offset mismatch");
static_assert(offsetof(DOFParameter, DisableAutoDistance) == 0xC, "DOFParameter.DisableAutoDistance offset mismatch");
static_assert(offsetof(DOFParameter, CocMethodTypeState) == 0xD, "DOFParameter.CocMethodTypeState offset mismatch");
static_assert(offsetof(DOFParameter, CocMethodType) == 0xE, "DOFParameter.CocMethodType offset mismatch");
static_assert(offsetof(DOFParameter, DisplayCocMethodType) == 0x10, "DOFParameter.DisplayCocMethodType offset mismatch");
static_assert(offsetof(DOFParameter, NearTransitionRegionState) == 0x14, "DOFParameter.NearTransitionRegionState offset mismatch");
static_assert(offsetof(DOFParameter, NearTransitionRegion) == 0x18, "DOFParameter.NearTransitionRegion offset mismatch");
static_assert(offsetof(DOFParameter, FarTransitionRegionState) == 0x1C, "DOFParameter.FarTransitionRegionState offset mismatch");
static_assert(offsetof(DOFParameter, FarTransitionRegion) == 0x20, "DOFParameter.FarTransitionRegion offset mismatch");
static_assert(offsetof(DOFParameter, SensorWidthState) == 0x24, "DOFParameter.SensorWidthState offset mismatch");
static_assert(offsetof(DOFParameter, SensorWidth) == 0x28, "DOFParameter.SensorWidth offset mismatch");
static_assert(offsetof(DOFParameter, FStopState) == 0x2C, "DOFParameter.FStopState offset mismatch");
static_assert(offsetof(DOFParameter, FStop) == 0x30, "DOFParameter.FStop offset mismatch");
static_assert(offsetof(DOFParameter, CocBlurUnitState) == 0x34, "DOFParameter.CocBlurUnitState offset mismatch");
static_assert(offsetof(DOFParameter, CocBlurUnit) == 0x38, "DOFParameter.CocBlurUnit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
