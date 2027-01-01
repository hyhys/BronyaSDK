#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/pe/PerObjectShadowResolution.h"
#include "unitysdk/types/RPG_CustomRP_903577/sh/ShadowFilterMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/sh/ShadowMapResolution.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CRPSHADOWSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB68800)

namespace RPG::Client {
namespace offsets {
struct CRPShadowSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71074u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShadowDistance = 0x10u;
    static constexpr ::std::size_t kField_CascadeDistance = 0x14u;
    static constexpr ::std::size_t kField_MainLightResolution = 0x20u;
    static constexpr ::std::size_t kField_FilterMode = 0x24u;
    static constexpr ::std::size_t kField_LocalShadowOnlyResolution = 0x28u;
    static constexpr ::std::size_t kField_AdditionalShadowResolution = 0x2Cu;
    static constexpr ::std::size_t kField_ScreenSpaceShadowScale = 0x30u;
    static constexpr ::std::size_t kField_EnableCSMBlend = 0x34u;
    static constexpr ::std::size_t kField_CSMBlendRange = 0x38u;
    static constexpr ::std::size_t kField_POSMCount = 0x3Cu;
    static constexpr ::std::size_t kField_POSMResolution = 0x40u;
    static constexpr ::std::size_t kField_EnablePCSSInUI = 0x44u;
    static constexpr ::std::size_t kField_RealtimeShadowlightCount = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB68800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPShadowSettings_TypeDefinitionIndex = 71074u;
#pragma pack(push, 1)
class CRPShadowSettings : public ::Il2CppObject {
public:
    ::System::Single ShadowDistance; // 0x10
    ::UnityEngine::Vector3 CascadeDistance; // 0x14
    ::RPG::CustomRP::ShadowMapResolution MainLightResolution; // 0x20
    ::RPG::CustomRP::ShadowFilterMode FilterMode; // 0x24
    ::RPG::CustomRP::ShadowMapResolution LocalShadowOnlyResolution; // 0x28
    ::RPG::CustomRP::ShadowMapResolution AdditionalShadowResolution; // 0x2C
    ::System::Single ScreenSpaceShadowScale; // 0x30
    ::System::Boolean EnableCSMBlend; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single CSMBlendRange; // 0x38
    ::System::Int32 POSMCount; // 0x3C
    ::RPG::CustomRP::PerObjectShadowResolution POSMResolution; // 0x40
    ::System::Boolean EnablePCSSInUI; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 RealtimeShadowlightCount; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB68800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPSHADOWSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPSHADOWSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPShadowSettings) == 0x50, "CRPShadowSettings size mismatch");
static_assert(offsetof(CRPShadowSettings, ShadowDistance) == 0x10, "CRPShadowSettings.ShadowDistance offset mismatch");
static_assert(offsetof(CRPShadowSettings, CascadeDistance) == 0x14, "CRPShadowSettings.CascadeDistance offset mismatch");
static_assert(offsetof(CRPShadowSettings, MainLightResolution) == 0x20, "CRPShadowSettings.MainLightResolution offset mismatch");
static_assert(offsetof(CRPShadowSettings, FilterMode) == 0x24, "CRPShadowSettings.FilterMode offset mismatch");
static_assert(offsetof(CRPShadowSettings, LocalShadowOnlyResolution) == 0x28, "CRPShadowSettings.LocalShadowOnlyResolution offset mismatch");
static_assert(offsetof(CRPShadowSettings, AdditionalShadowResolution) == 0x2C, "CRPShadowSettings.AdditionalShadowResolution offset mismatch");
static_assert(offsetof(CRPShadowSettings, ScreenSpaceShadowScale) == 0x30, "CRPShadowSettings.ScreenSpaceShadowScale offset mismatch");
static_assert(offsetof(CRPShadowSettings, EnableCSMBlend) == 0x34, "CRPShadowSettings.EnableCSMBlend offset mismatch");
static_assert(offsetof(CRPShadowSettings, CSMBlendRange) == 0x38, "CRPShadowSettings.CSMBlendRange offset mismatch");
static_assert(offsetof(CRPShadowSettings, POSMCount) == 0x3C, "CRPShadowSettings.POSMCount offset mismatch");
static_assert(offsetof(CRPShadowSettings, POSMResolution) == 0x40, "CRPShadowSettings.POSMResolution offset mismatch");
static_assert(offsetof(CRPShadowSettings, EnablePCSSInUI) == 0x44, "CRPShadowSettings.EnablePCSSInUI offset mismatch");
static_assert(offsetof(CRPShadowSettings, RealtimeShadowlightCount) == 0x48, "CRPShadowSettings.RealtimeShadowlightCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
