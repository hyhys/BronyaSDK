#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10AE0)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTSETTINGS_GETLIGHTLEVEL_OFFSET UNITYSDK_OFFSET(0x1EC10C60)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__LocalLightSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39249u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableLODDither = 0x10u;
    static constexpr ::std::size_t kField_EnableLightCombine = 0x11u;
    static constexpr ::std::size_t kField_LightRangeCut = 0x14u;
    static constexpr ::std::size_t kField_MaxLightCountForEngine = 0x18u;
    static constexpr ::std::size_t kField_MaxLightCountForScript = 0x1Cu;
    static constexpr ::std::size_t kField_TransFadeDuration = 0x20u;
    static constexpr ::std::size_t kField_lod = 0x28u;
    static constexpr ::std::size_t kField_lightLevel = 0x30u;
    static constexpr ::std::size_t kField_lightLevelV2 = 0x34u;
    static constexpr ::std::size_t kField_UseAO = 0x38u;
    static constexpr ::std::size_t kField_EnableClusterLighting = 0x39u;
    static constexpr ::std::size_t kField_clusterSettings = 0x40u;
    static constexpr ::std::size_t kField_EnableDepthBounds = 0x48u;
    static constexpr ::std::size_t kField_LocalLightEffectDist = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10AE0u;
    static constexpr ::std::uintptr_t kRva_GetLightLevel = 0x1EC10C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__LocalLightSettings_TypeDefinitionIndex = 39249u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__LocalLightSettings : public ::Il2CppObject {
public:
    ::System::Boolean EnableLODDither; // 0x10
    ::System::Boolean EnableLightCombine; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single LightRangeCut; // 0x14
    ::System::Int32 MaxLightCountForEngine; // 0x18
    ::System::Int32 MaxLightCountForScript; // 0x1C
    ::System::Single TransFadeDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPG::CustomRP::CRPGraphicsSettingsData__LocalLightLOD*>* lod; // 0x28
    ::RPG::CustomRP::CustomLightQualityFilter lightLevel; // 0x30
    ::RPG::CustomRP::CustomLightQualityFilter lightLevelV2; // 0x34
    ::System::Boolean UseAO; // 0x38
    ::System::Boolean EnableClusterLighting; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::CustomRP::CRPGraphicsSettingsData__ClusterLightingSettings* clusterSettings; // 0x40
    ::System::Boolean EnableDepthBounds; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single LocalLightEffectDist; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLightLevel = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLightLevel { static constexpr ::std::uintptr_t rva = 0x1EC10C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightLevel"; using Fn = Fn_GetLightLevel; };
    ::RPG::CustomRP::CustomLightQualityFilter GetLightLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTSETTINGS_GETLIGHTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_LOCALLIGHTSETTINGS_GETLIGHTLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__LocalLightSettings) == 0x50, "CRPGraphicsSettingsData__LocalLightSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, EnableLODDither) == 0x10, "CRPGraphicsSettingsData__LocalLightSettings.EnableLODDither offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, EnableLightCombine) == 0x11, "CRPGraphicsSettingsData__LocalLightSettings.EnableLightCombine offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, LightRangeCut) == 0x14, "CRPGraphicsSettingsData__LocalLightSettings.LightRangeCut offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, MaxLightCountForEngine) == 0x18, "CRPGraphicsSettingsData__LocalLightSettings.MaxLightCountForEngine offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, MaxLightCountForScript) == 0x1C, "CRPGraphicsSettingsData__LocalLightSettings.MaxLightCountForScript offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, TransFadeDuration) == 0x20, "CRPGraphicsSettingsData__LocalLightSettings.TransFadeDuration offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, lod) == 0x28, "CRPGraphicsSettingsData__LocalLightSettings.lod offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, lightLevel) == 0x30, "CRPGraphicsSettingsData__LocalLightSettings.lightLevel offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, lightLevelV2) == 0x34, "CRPGraphicsSettingsData__LocalLightSettings.lightLevelV2 offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, UseAO) == 0x38, "CRPGraphicsSettingsData__LocalLightSettings.UseAO offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, EnableClusterLighting) == 0x39, "CRPGraphicsSettingsData__LocalLightSettings.EnableClusterLighting offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, clusterSettings) == 0x40, "CRPGraphicsSettingsData__LocalLightSettings.clusterSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, EnableDepthBounds) == 0x48, "CRPGraphicsSettingsData__LocalLightSettings.EnableDepthBounds offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__LocalLightSettings, LocalLightEffectDist) == 0x4C, "CRPGraphicsSettingsData__LocalLightSettings.LocalLightEffectDist offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
