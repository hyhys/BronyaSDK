#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/do/DownsampleType.h"
#include "unitysdk/types/RPG_CustomRP_903577/sh/ShaderQuality.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GraphicQuality.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DeformationQuality.h"

#define RPG_CLIENT_CRPENVDETAILSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB66EC0)

namespace RPG::Client {
namespace offsets {
struct CRPEnvDetailSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71076u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnvLodQuality = 0x10u;
    static constexpr ::std::size_t kField_EnvShaderQuality = 0x14u;
    static constexpr ::std::size_t kField_LuxGlass = 0x18u;
    static constexpr ::std::size_t kField_LuxEmission = 0x19u;
    static constexpr ::std::size_t kField_MasterTextureLimit = 0x1Cu;
    static constexpr ::std::size_t kField_EnableLensFlare = 0x20u;
    static constexpr ::std::size_t kField_DecalDistance = 0x24u;
    static constexpr ::std::size_t kField_DecalMinScreenSize = 0x28u;
    static constexpr ::std::size_t kField_MotionVectorDistanceDefault = 0x2Cu;
    static constexpr ::std::size_t kField_MotionVectorDistanceStory = 0x30u;
    static constexpr ::std::size_t kField_MotionVectorDistanceBattle = 0x34u;
    static constexpr ::std::size_t kField_OutlineDistanceDefault = 0x38u;
    static constexpr ::std::size_t kField_OutlineDistanceStory = 0x3Cu;
    static constexpr ::std::size_t kField_OutlineDistanceBattle = 0x40u;
    static constexpr ::std::size_t kField_OutlineCullUseScreenSize = 0x44u;
    static constexpr ::std::size_t kField_OutlineMinScreenSize = 0x48u;
    static constexpr ::std::size_t kField_NPCLODSettings = 0x50u;
    static constexpr ::std::size_t kField_RTDownsampling = 0x58u;
    static constexpr ::std::size_t kField_RPGStreamingFeature = 0x60u;
    static constexpr ::std::size_t kField_WaterSettings = 0x68u;
    static constexpr ::std::size_t kField_ScreenColorCopySettings = 0x70u;
    static constexpr ::std::size_t kField_AnimatorAlwaysDistance = 0x78u;
    static constexpr ::std::size_t kField_EnvEffectLODVariant = 0x7Cu;
    static constexpr ::std::size_t kField_GrassSettings = 0x80u;
    static constexpr ::std::size_t kField_FogSettings = 0x88u;
    static constexpr ::std::size_t kField_EnableRenderPassSplitInMaliVulkanFollowQuality = 0x90u;
    static constexpr ::std::size_t kField_NeedSceneTransparentRefraction = 0x91u;
    static constexpr ::std::size_t kField_DeformQuality = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB66EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPEnvDetailSettings_TypeDefinitionIndex = 71076u;
#pragma pack(push, 1)
class CRPEnvDetailSettings : public ::Il2CppObject {
public:
    ::RPG::GameCore::GraphicQuality EnvLodQuality; // 0x10
    ::RPG::CustomRP::ShaderQuality EnvShaderQuality; // 0x14
    ::System::Boolean LuxGlass; // 0x18
    ::System::Boolean LuxEmission; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 MasterTextureLimit; // 0x1C
    ::System::Boolean EnableLensFlare; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single DecalDistance; // 0x24
    ::System::Single DecalMinScreenSize; // 0x28
    ::System::Single MotionVectorDistanceDefault; // 0x2C
    ::System::Single MotionVectorDistanceStory; // 0x30
    ::System::Single MotionVectorDistanceBattle; // 0x34
    ::System::Single OutlineDistanceDefault; // 0x38
    ::System::Single OutlineDistanceStory; // 0x3C
    ::System::Single OutlineDistanceBattle; // 0x40
    ::System::Boolean OutlineCullUseScreenSize; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single OutlineMinScreenSize; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::CRPNPCSettings* NPCLODSettings; // 0x50
    ::RPG::CustomRP::DownsampleType RTDownsampling; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::StreamingFeature* RPGStreamingFeature; // 0x60
    ::RPG::CustomRP::WaterSettingsData* WaterSettings; // 0x68
    ::RPG::CustomRP::ScreenColorCopySettingsData* ScreenColorCopySettings; // 0x70
    ::System::Single AnimatorAlwaysDistance; // 0x78
    ::System::Single EnvEffectLODVariant; // 0x7C
    ::RPG::Client::GrassSettings* GrassSettings; // 0x80
    ::RPG::Client::CRPVolumetricFogSettings* FogSettings; // 0x88
    ::System::Boolean EnableRenderPassSplitInMaliVulkanFollowQuality; // 0x90
    ::System::Boolean NeedSceneTransparentRefraction; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::UnityEngine::DeformationQuality DeformQuality; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB66EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPENVDETAILSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPENVDETAILSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPEnvDetailSettings) == 0x98, "CRPEnvDetailSettings size mismatch");
static_assert(offsetof(CRPEnvDetailSettings, EnvLodQuality) == 0x10, "CRPEnvDetailSettings.EnvLodQuality offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, EnvShaderQuality) == 0x14, "CRPEnvDetailSettings.EnvShaderQuality offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, LuxGlass) == 0x18, "CRPEnvDetailSettings.LuxGlass offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, LuxEmission) == 0x19, "CRPEnvDetailSettings.LuxEmission offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, MasterTextureLimit) == 0x1C, "CRPEnvDetailSettings.MasterTextureLimit offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, EnableLensFlare) == 0x20, "CRPEnvDetailSettings.EnableLensFlare offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, DecalDistance) == 0x24, "CRPEnvDetailSettings.DecalDistance offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, DecalMinScreenSize) == 0x28, "CRPEnvDetailSettings.DecalMinScreenSize offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, MotionVectorDistanceDefault) == 0x2C, "CRPEnvDetailSettings.MotionVectorDistanceDefault offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, MotionVectorDistanceStory) == 0x30, "CRPEnvDetailSettings.MotionVectorDistanceStory offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, MotionVectorDistanceBattle) == 0x34, "CRPEnvDetailSettings.MotionVectorDistanceBattle offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, OutlineDistanceDefault) == 0x38, "CRPEnvDetailSettings.OutlineDistanceDefault offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, OutlineDistanceStory) == 0x3C, "CRPEnvDetailSettings.OutlineDistanceStory offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, OutlineDistanceBattle) == 0x40, "CRPEnvDetailSettings.OutlineDistanceBattle offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, OutlineCullUseScreenSize) == 0x44, "CRPEnvDetailSettings.OutlineCullUseScreenSize offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, OutlineMinScreenSize) == 0x48, "CRPEnvDetailSettings.OutlineMinScreenSize offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, NPCLODSettings) == 0x50, "CRPEnvDetailSettings.NPCLODSettings offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, RTDownsampling) == 0x58, "CRPEnvDetailSettings.RTDownsampling offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, RPGStreamingFeature) == 0x60, "CRPEnvDetailSettings.RPGStreamingFeature offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, WaterSettings) == 0x68, "CRPEnvDetailSettings.WaterSettings offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, ScreenColorCopySettings) == 0x70, "CRPEnvDetailSettings.ScreenColorCopySettings offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, AnimatorAlwaysDistance) == 0x78, "CRPEnvDetailSettings.AnimatorAlwaysDistance offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, EnvEffectLODVariant) == 0x7C, "CRPEnvDetailSettings.EnvEffectLODVariant offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, GrassSettings) == 0x80, "CRPEnvDetailSettings.GrassSettings offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, FogSettings) == 0x88, "CRPEnvDetailSettings.FogSettings offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, EnableRenderPassSplitInMaliVulkanFollowQuality) == 0x90, "CRPEnvDetailSettings.EnableRenderPassSplitInMaliVulkanFollowQuality offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, NeedSceneTransparentRefraction) == 0x91, "CRPEnvDetailSettings.NeedSceneTransparentRefraction offset mismatch");
static_assert(offsetof(CRPEnvDetailSettings, DeformQuality) == 0x94, "CRPEnvDetailSettings.DeformQuality offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
