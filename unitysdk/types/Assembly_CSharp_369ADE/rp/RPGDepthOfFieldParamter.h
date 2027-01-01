#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/rp/RPGDepthOfField__CoCMethod.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_CTOR_OFFSET UNITYSDK_OFFSET(0xFDD53C0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_MLKPOHLOJKI_OFFSET UNITYSDK_OFFSET(0xFDD9450)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xFDD9650)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0xFDD9570)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct RPGDepthOfFieldParamter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50466u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RPGDepthOfFieldState = 0x10u;
    static constexpr ::std::size_t kField_FocusDistanceState = 0x11u;
    static constexpr ::std::size_t kField_FocusDistance = 0x14u;
    static constexpr ::std::size_t kField_CocMethodTypeState = 0x18u;
    static constexpr ::std::size_t kField_CocMethodType = 0x1Cu;
    static constexpr ::std::size_t kField_NearTransitionRegionState = 0x20u;
    static constexpr ::std::size_t kField_NearTransitionRegion = 0x24u;
    static constexpr ::std::size_t kField_FarTransitionRegionState = 0x28u;
    static constexpr ::std::size_t kField_FarTransitionRegion = 0x2Cu;
    static constexpr ::std::size_t kField_SensorWidthState = 0x30u;
    static constexpr ::std::size_t kField_SensorWidth = 0x34u;
    static constexpr ::std::size_t kField_FStopState = 0x38u;
    static constexpr ::std::size_t kField_FStop = 0x3Cu;
    static constexpr ::std::size_t kField_CocBlurUnitState = 0x40u;
    static constexpr ::std::size_t kField_CocBlurUnit = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDD53C0u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI = 0xFDD9450u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xFDD9650u;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0xFDD9570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDepthOfFieldParamter_TypeDefinitionIndex = 50466u;
#pragma pack(push, 1)
class RPGDepthOfFieldParamter : public ::Il2CppObject {
public:
    ::System::Boolean RPGDepthOfFieldState; // 0x10
    ::System::Boolean FocusDistanceState; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single FocusDistance; // 0x14
    ::System::Boolean CocMethodTypeState; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::CustomRP::RPGDepthOfField__CoCMethod CocMethodType; // 0x1C
    ::System::Boolean NearTransitionRegionState; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single NearTransitionRegion; // 0x24
    ::System::Boolean FarTransitionRegionState; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single FarTransitionRegion; // 0x2C
    ::System::Boolean SensorWidthState; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single SensorWidth; // 0x34
    ::System::Boolean FStopState; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single FStop; // 0x3C
    ::System::Boolean CocBlurUnitState; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single CocBlurUnit; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDD53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI = ::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI { static constexpr ::std::uintptr_t rva = 0xFDD9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI; };
    ::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter* MLKPOHLOJKI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_MLKPOHLOJKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_MLKPOHLOJKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter* (*)(void*, ::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xFDD9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter* EGFCFCBHJJP(::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_EGFCFCBHJJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter* (*)(void*, ::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEOIKFNKAAP = ::System::Void (*)(void*, ::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0xFDD9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    ::System::Void AEOIKFNKAAP(::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_AEOIKFNKAAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::PostProcessing::RPGDepthOfFieldParamter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_RPGDEPTHOFFIELDPARAMTER_AEOIKFNKAAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDepthOfFieldParamter) == 0x48, "RPGDepthOfFieldParamter size mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, RPGDepthOfFieldState) == 0x10, "RPGDepthOfFieldParamter.RPGDepthOfFieldState offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, FocusDistanceState) == 0x11, "RPGDepthOfFieldParamter.FocusDistanceState offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, FocusDistance) == 0x14, "RPGDepthOfFieldParamter.FocusDistance offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, CocMethodTypeState) == 0x18, "RPGDepthOfFieldParamter.CocMethodTypeState offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, CocMethodType) == 0x1C, "RPGDepthOfFieldParamter.CocMethodType offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, NearTransitionRegionState) == 0x20, "RPGDepthOfFieldParamter.NearTransitionRegionState offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, NearTransitionRegion) == 0x24, "RPGDepthOfFieldParamter.NearTransitionRegion offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, FarTransitionRegionState) == 0x28, "RPGDepthOfFieldParamter.FarTransitionRegionState offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, FarTransitionRegion) == 0x2C, "RPGDepthOfFieldParamter.FarTransitionRegion offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, SensorWidthState) == 0x30, "RPGDepthOfFieldParamter.SensorWidthState offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, SensorWidth) == 0x34, "RPGDepthOfFieldParamter.SensorWidth offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, FStopState) == 0x38, "RPGDepthOfFieldParamter.FStopState offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, FStop) == 0x3C, "RPGDepthOfFieldParamter.FStop offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, CocBlurUnitState) == 0x40, "RPGDepthOfFieldParamter.CocBlurUnitState offset mismatch");
static_assert(offsetof(RPGDepthOfFieldParamter, CocBlurUnit) == 0x44, "RPGDepthOfFieldParamter.CocBlurUnit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
