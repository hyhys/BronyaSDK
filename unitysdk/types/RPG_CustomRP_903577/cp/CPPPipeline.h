#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPipelineBase.h"
#include "unitysdk/types/RPG_CustomRP_903577/re/ReflectionRenderData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/am/AmbientVolumneData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPCameraInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPTestConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPipelineAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DeformationSetting.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsDeviceType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/ReflectionInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/rp/RPGGrassSetting.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowRuntimeSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vs/VsmSettings.h"

#define RPG_CUSTOMRP_CPPPIPELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC009F0)
#define RPG_CUSTOMRP_CPPPIPELINE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC0FB00)
#define RPG_CUSTOMRP_CPPPIPELINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EC062B0)
#define RPG_CUSTOMRP_CPPPIPELINE_RENDER_OFFSET UNITYSDK_OFFSET(0x1EC06800)
#define RPG_CUSTOMRP_CPPPIPELINE_PREPARE_OFFSET UNITYSDK_OFFSET(0x1EC06810)
#define RPG_CUSTOMRP_CPPPIPELINE_ONENTERSCENE_OFFSET UNITYSDK_OFFSET(0x1EC06C10)
#define RPG_CUSTOMRP_CPPPIPELINE_ONCHANGEENV_OFFSET UNITYSDK_OFFSET(0x1EC06C20)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEOPAQUECOPY_OFFSET UNITYSDK_OFFSET(0x1EC07290)
#define RPG_CUSTOMRP_CPPPIPELINE_FORWARDUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC07370)
#define RPG_CUSTOMRP_CPPPIPELINE_ISOFFSCREENCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC08BD0)
#define RPG_CUSTOMRP_CPPPIPELINE_SETLIGHTLOD_OFFSET UNITYSDK_OFFSET(0x1EC08BE0)
#define RPG_CUSTOMRP_CPPPIPELINE_CHECKUAVREAD_OFFSET UNITYSDK_OFFSET(0x1EC08C10)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATESTATICDATA_OFFSET UNITYSDK_OFFSET(0x1EC02B60)
#define RPG_CUSTOMRP_CPPPIPELINE_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC06960)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEREFLECTION_OFFSET UNITYSDK_OFFSET(0x1EC08210)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPTURE_OFFSET UNITYSDK_OFFSET(0x1EC092C0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC069C0)
#define RPG_CUSTOMRP_CPPPIPELINE_CONVERTAOQUALITY_OFFSET UNITYSDK_OFFSET(0x1EC096D0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEAO_OFFSET UNITYSDK_OFFSET(0x1EC096E0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEPROBE_OFFSET UNITYSDK_OFFSET(0x1EC09E30)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEGLOBALAMBIENT_OFFSET UNITYSDK_OFFSET(0x1EC09F20)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATETAA_OFFSET UNITYSDK_OFFSET(0x1EC0A410)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEASTRAFX_OFFSET UNITYSDK_OFFSET(0x1EC0A7D0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATESSR_OFFSET UNITYSDK_OFFSET(0x1EC0A810)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEWATER_OFFSET UNITYSDK_OFFSET(0x1EC0AA50)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATELIGHTING_OFFSET UNITYSDK_OFFSET(0x1EC0AAC0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATESHADOW_OFFSET UNITYSDK_OFFSET(0x1EC07520)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATESHADOWEXT_OFFSET UNITYSDK_OFFSET(0x1EC0AC40)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEREFRACTION_OFFSET UNITYSDK_OFFSET(0x1EC0AD80)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATECHAR_OFFSET UNITYSDK_OFFSET(0x1EC0ADA0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICCLOUD_OFFSET UNITYSDK_OFFSET(0x1EC0AE00)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICCLOUDSPHERE_OFFSET UNITYSDK_OFFSET(0x1EC0AE50)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICFOG_OFFSET UNITYSDK_OFFSET(0x1EC0AEA0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICLIGHT_OFFSET UNITYSDK_OFFSET(0x1EC0B170)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOXELIRRADIANCECACHESETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC0B1D0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEADAPTIVETESSELLATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC0B240)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEGLOBALSDF_OFFSET UNITYSDK_OFFSET(0x1EC0B2C0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEGRASSCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC0B2F0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEDEFORMATIONSETTING_OFFSET UNITYSDK_OFFSET(0x1EC0B6B0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEUI_OFFSET UNITYSDK_OFFSET(0x1EC0B9D0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEHIZ_OFFSET UNITYSDK_OFFSET(0x1EC0C210)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEGPUTYPE_OFFSET UNITYSDK_OFFSET(0x1EC029E0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEFLAGS_OFFSET UNITYSDK_OFFSET(0x1EC0C290)
#define RPG_CUSTOMRP_CPPPIPELINE_POSTUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC05350)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATELEGECY_OFFSET UNITYSDK_OFFSET(0x1EC0C510)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATETESTCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC05A60)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEVRS_OFFSET UNITYSDK_OFFSET(0x1EC0C520)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEDEBUG_OFFSET UNITYSDK_OFFSET(0x1EC06C00)
#define RPG_CUSTOMRP_CPPPIPELINE_REGISTCMDCB_OFFSET UNITYSDK_OFFSET(0x1EC0C530)
#define RPG_CUSTOMRP_CPPPIPELINE_UNREGISTCMDCB_OFFSET UNITYSDK_OFFSET(0x1EC0C9A0)
#define RPG_CUSTOMRP_CPPPIPELINE_GETCMDCB_OFFSET UNITYSDK_OFFSET(0x1EC0CD30)
#define RPG_CUSTOMRP_CPPPIPELINE_INITCMD_OFFSET UNITYSDK_OFFSET(0x1EC0CF90)
#define RPG_CUSTOMRP_CPPPIPELINE_SETCMDSLOT_OFFSET UNITYSDK_OFFSET(0x1EC0D030)
#define RPG_CUSTOMRP_CPPPIPELINE_INITCMD_OFFSET_2 UNITYSDK_OFFSET(0x1EC05B10)
#define RPG_CUSTOMRP_CPPPIPELINE_CLEANCMD_OFFSET UNITYSDK_OFFSET(0x1EC06F80)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATECMD_OFFSET UNITYSDK_OFFSET(0x1EC092E0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEPOSTCMD_OFFSET UNITYSDK_OFFSET(0x1EC09670)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEBEFOREPREPAREPASS_OFFSET UNITYSDK_OFFSET(0x1EC0D070)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPSULEAOPASS_OFFSET UNITYSDK_OFFSET(0x1EC0D210)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATESWRTPASS_OFFSET UNITYSDK_OFFSET(0x1EC0D2C0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEAFTEROPQAUEPASS_OFFSET UNITYSDK_OFFSET(0x1EC0D310)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATETRANSPARENTPASS_OFFSET UNITYSDK_OFFSET(0x1EC0D320)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEDLSS_OFFSET UNITYSDK_OFFSET(0x1EC0D450)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATEPP_OFFSET UNITYSDK_OFFSET(0x1EC0DAB0)
#define RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPTUREPP_OFFSET UNITYSDK_OFFSET(0x1EC0E030)
#define RPG_CUSTOMRP_CPPPIPELINE_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0x1EC0FCB0)

namespace RPG::CustomRP {
namespace offsets {
struct CPPPipeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39122u;
    static constexpr ::std::size_t kSize = 0xAE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StackRef = 0x20u;
    static constexpr ::std::size_t kField_m_PostProcessCmd = 0x28u;
    static constexpr ::std::size_t kField_m_BeforeTAACmd = 0x30u;
    static constexpr ::std::size_t kField__taaSetting = 0x38u;
    static constexpr ::std::size_t kField_m_AfterDepthCopyCmd = 0x40u;
    static constexpr ::std::size_t kField_m_UIPPCmd = 0x48u;
    static constexpr ::std::size_t kField_m_EnvCmd = 0x50u;
    static constexpr ::std::size_t kField_m_BeforeTransparentCmd = 0x58u;
    static constexpr ::std::size_t kField_m_PostProcessPass = 0x60u;
    static constexpr ::std::size_t kField_m_AfterTransparentCmd = 0x68u;
    static constexpr ::std::size_t kField_m_ShadowSettings = 0x70u;
    static constexpr ::std::size_t kField_m_AfterOpqaueCmd = 0x200u;
    static constexpr ::std::size_t kField_m_DLSSPass = 0x208u;
    static constexpr ::std::size_t kField_m_SWRTPass = 0x210u;
    static constexpr ::std::size_t kField_m_BeforeUberCmd = 0x218u;
    static constexpr ::std::size_t kField_m_AfterGBufferCmd = 0x220u;
    static constexpr ::std::size_t kField_m_ReflectionCmd = 0x228u;
    static constexpr ::std::size_t kField_m_AvatarBeforeTransparentRender = 0x230u;
    static constexpr ::std::size_t kField_m_AvatarRender = 0x238u;
    static constexpr ::std::size_t kField__aoSetting = 0x240u;
    static constexpr ::std::size_t kField_m_CmdCb = 0x248u;
    static constexpr ::std::size_t kField_m_CapsuleAOPass = 0x250u;
    static constexpr ::std::size_t kField_m_CapturePPPass = 0x258u;
    static constexpr ::std::size_t kField_m_VsmSettings = 0x260u;
    static constexpr ::std::size_t kField_m_DataRef = 0x2C0u;
    static constexpr ::std::size_t kField_m_AfterHiZCmd = 0x2C8u;
    static constexpr ::std::size_t kField_m_CapturePPCmd = 0x2D0u;
    static constexpr ::std::size_t kField_m_ReflectionData = 0x2D8u;
    static constexpr ::std::size_t kField_m_ReflectionInfo = 0x368u;
    static constexpr ::std::size_t kField_componentCachedVersion = 0x3ACu;
    static constexpr ::std::size_t kField_m_DeformationSetting = 0x3B0u;
    static constexpr ::std::size_t kField__ui3dCullingMask = 0x3DCu;
    static constexpr ::std::size_t kField_m_DeviceType = 0x3E0u;
    static constexpr ::std::size_t kField_m_GlobalAmbientData = 0x3E4u;
    static constexpr ::std::size_t kField_m_RenderScale = 0x454u;
    static constexpr ::std::size_t kField_m_TestConfig = 0x458u;
    static constexpr ::std::size_t kField_m_GrassSetting = 0x460u;
    static constexpr ::std::size_t kField_m_IsOffscreenCamera = 0x490u;
    static constexpr ::std::size_t kField_m_HasPP = 0x491u;
    static constexpr ::std::size_t kField_m_InternalAsset = 0x498u;
    static constexpr ::std::uint32_t kStatic_m_CSMUpdate1 = 0x6DB80u;
    static constexpr ::std::uint32_t kStatic_m_CSMUpdate0 = 0x6DB88u;
    static constexpr ::std::uint32_t kStatic_UAVCanReadWriteMultipleMipsOnSameTexture = 0x157B0u;
    static constexpr ::std::uint32_t kStatic_CheckUAVReadDone = 0x157B1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC009F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC0FB00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EC062B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Render = 0x1EC06800u;
    static constexpr int kSlot_Render = 4;
    static constexpr ::std::uintptr_t kRva_Prepare = 0x1EC06810u;
    static constexpr int kSlot_Prepare = 6;
    static constexpr ::std::uintptr_t kRva_OnEnterScene = 0x1EC06C10u;
    static constexpr int kSlot_OnEnterScene = 11;
    static constexpr ::std::uintptr_t kRva_OnChangeEnv = 0x1EC06C20u;
    static constexpr int kSlot_OnChangeEnv = 12;
    static constexpr ::std::uintptr_t kRva_UpdateOpaqueCopy = 0x1EC07290u;
    static constexpr ::std::uintptr_t kRva_ForwardUpdate = 0x1EC07370u;
    static constexpr ::std::uintptr_t kRva_IsOffscreenCamera = 0x1EC08BD0u;
    static constexpr ::std::uintptr_t kRva_m_SetLightLod = 0x1EC08BE0u;
    static constexpr ::std::uintptr_t kRva_CheckUAVRead = 0x1EC08C10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStaticData = 0x1EC02B60u;
    static constexpr ::std::uintptr_t kRva_m_PreUpdate = 0x1EC06960u;
    static constexpr ::std::uintptr_t kRva_m_UpdateReflection = 0x1EC08210u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCapture = 0x1EC092C0u;
    static constexpr ::std::uintptr_t kRva_m_Update = 0x1EC069C0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertAOQuality = 0x1EC096D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAO = 0x1EC096E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateProbe = 0x1EC09E30u;
    static constexpr ::std::uintptr_t kRva_UpdateGlobalAmbient = 0x1EC09F20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTAA = 0x1EC0A410u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAstraFX = 0x1EC0A7D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSSR = 0x1EC0A810u;
    static constexpr ::std::uintptr_t kRva_m_UpdateWater = 0x1EC0AA50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLighting = 0x1EC0AAC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateShadow = 0x1EC07520u;
    static constexpr ::std::uintptr_t kRva_m_UpdateShadowExt = 0x1EC0AC40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRefraction = 0x1EC0AD80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateChar = 0x1EC0ADA0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVolumetricCloud = 0x1EC0AE00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVolumetricCloudSphere = 0x1EC0AE50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVolumetricFog = 0x1EC0AEA0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVolumetricLight = 0x1EC0B170u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVoxelIrradianceCacheSettings = 0x1EC0B1D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAdaptiveTessellationSettings = 0x1EC0B240u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGlobalSDF = 0x1EC0B2C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGrassConfig = 0x1EC0B2F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDeformationSetting = 0x1EC0B6B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUI = 0x1EC0B9D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateHiZ = 0x1EC0C210u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGPUType = 0x1EC029E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFlags = 0x1EC0C290u;
    static constexpr ::std::uintptr_t kRva_m_PostUpdate = 0x1EC05350u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLegecy = 0x1EC0C510u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTestConfig = 0x1EC05A60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVRS = 0x1EC0C520u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDebug = 0x1EC06C00u;
    static constexpr ::std::uintptr_t kRva_RegistCmdCb = 0x1EC0C530u;
    static constexpr ::std::uintptr_t kRva_UnRegistCmdCb = 0x1EC0C9A0u;
    static constexpr ::std::uintptr_t kRva_GetCmdCb = 0x1EC0CD30u;
    static constexpr ::std::uintptr_t kRva_m_InitCmd = 0x1EC0CF90u;
    static constexpr ::std::uintptr_t kRva_m_SetCmdSlot = 0x1EC0D030u;
    static constexpr ::std::uintptr_t kRva_m_InitCmd_2 = 0x1EC05B10u;
    static constexpr ::std::uintptr_t kRva_m_CleanCmd = 0x1EC06F80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCmd = 0x1EC092E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePostCmd = 0x1EC09670u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBeforePreparePass = 0x1EC0D070u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCapsuleAOPass = 0x1EC0D210u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSWRTPass = 0x1EC0D2C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAfterOpqauePass = 0x1EC0D310u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTransparentPass = 0x1EC0D320u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDLSS = 0x1EC0D450u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePP = 0x1EC0DAB0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCapturePP = 0x1EC0E030u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0x1EC0FCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPPPipeline_TypeDefinitionIndex = 39122u;
#pragma pack(push, 1)
class CPPPipeline : public ::RPG::CustomRP::CRPPipelineBase {
public:
    using PipelineCmd = ::RPG::CustomRP::CPPPipeline__PipelineCmd;
    using u_u_O = ::RPG::CustomRP::CPPPipeline__u_u_O;
    ::UnityEngine::Rendering::VolumeStack* m_StackRef; // 0x20
    ::UnityEngine::Rendering::CommandBuffer* m_PostProcessCmd; // 0x28
    ::UnityEngine::Rendering::CommandBuffer* m_BeforeTAACmd; // 0x30
    ::RPG::CustomRP::RPGTemporalAntialiasing* _taaSetting; // 0x38
    ::UnityEngine::Rendering::CommandBuffer* m_AfterDepthCopyCmd; // 0x40
    ::UnityEngine::Rendering::CommandBuffer* m_UIPPCmd; // 0x48
    ::UnityEngine::Rendering::CommandBuffer* m_EnvCmd; // 0x50
    ::UnityEngine::Rendering::CommandBuffer* m_BeforeTransparentCmd; // 0x58
    ::RPG::CustomRP::CustomPostProcessPass2* m_PostProcessPass; // 0x60
    ::UnityEngine::Rendering::CommandBuffer* m_AfterTransparentCmd; // 0x68
    ::UnityEngine::Rendering::ShadowRuntimeSettings m_ShadowSettings; // 0x70
    ::UnityEngine::Rendering::CommandBuffer* m_AfterOpqaueCmd; // 0x200
    ::RPG::CustomRP::DLSSPass* m_DLSSPass; // 0x208
    ::RPG::CustomRP::SWRTPass* m_SWRTPass; // 0x210
    ::UnityEngine::Rendering::CommandBuffer* m_BeforeUberCmd; // 0x218
    ::UnityEngine::Rendering::CommandBuffer* m_AfterGBufferCmd; // 0x220
    ::UnityEngine::Rendering::CommandBuffer* m_ReflectionCmd; // 0x228
    ::RPG::CustomRP::AvatarEffectHelper* m_AvatarBeforeTransparentRender; // 0x230
    ::RPG::CustomRP::AvatarEffectHelper* m_AvatarRender; // 0x238
    ::RPG::CustomRP::RPGAmbientOcclusion* _aoSetting; // 0x240
    ::Il2CppArray<::RPG::CustomRP::CPPPipeline__PipelineCmd>* m_CmdCb; // 0x248
    ::RPG::CustomRP::CapsuleAOPass* m_CapsuleAOPass; // 0x250
    ::RPG::CustomRP::CapturePostProcessPass* m_CapturePPPass; // 0x258
    ::UnityEngine::Rendering::VsmSettings m_VsmSettings; // 0x260
    ::RPG::CustomRP::CRPRendererData* m_DataRef; // 0x2C0
    ::UnityEngine::Rendering::CommandBuffer* m_AfterHiZCmd; // 0x2C8
    ::UnityEngine::Rendering::CommandBuffer* m_CapturePPCmd; // 0x2D0
    ::RPG::CustomRP::ReflectionRenderData m_ReflectionData; // 0x2D8
    ::UnityEngine::Rendering::ReflectionInfo m_ReflectionInfo; // 0x368
    ::System::Int32 componentCachedVersion; // 0x3AC
    ::UnityEngine::DeformationSetting m_DeformationSetting; // 0x3B0
    ::System::Int32 _ui3dCullingMask; // 0x3DC
    ::UnityEngine::Rendering::GraphicsDeviceType m_DeviceType; // 0x3E0
    ::UnityEngine::Rendering::AmbientVolumneData m_GlobalAmbientData; // 0x3E4
    ::System::Single m_RenderScale; // 0x454
    ::UnityEngine::Rendering::CRPTestConfig m_TestConfig; // 0x458
    ::UnityEngine::RPGGrassSetting m_GrassSetting; // 0x460
    ::System::Boolean m_IsOffscreenCamera; // 0x490
    ::System::Boolean m_HasPP; // 0x491
    ::std::uint8_t _pad_0x492[0x6];
    ::UnityEngine::Rendering::CRPipelineAsset m_InternalAsset; // 0x498
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_m_CSMUpdate1() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(CPPPipeline_TypeDefinitionIndex, 0x6DB80u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_m_CSMUpdate0() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(CPPPipeline_TypeDefinitionIndex, 0x6DB88u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_UAVCanReadWriteMultipleMipsOnSameTexture() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CPPPipeline_TypeDefinitionIndex, 0x157B0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_CheckUAVReadDone() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CPPPipeline_TypeDefinitionIndex, 0x157B1u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::CustomRenderPipelineAsset*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC009F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::CustomRenderPipelineAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CustomRenderPipelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC0FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EC062B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Render = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*);
    struct Hook_Render { static constexpr ::std::uintptr_t rva = 0x1EC06800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Render"; using Fn = Fn_Render; };
    ::System::Void Render(::UnityEngine::Rendering::ScriptableRenderContext a1, ::Il2CppArray<::UnityEngine::Camera*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_RENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_RENDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Render(::UnityEngine::Rendering::ScriptableRenderContext a1, ::Il2CppArray<::UnityEngine::Camera*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Prepare = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0x1EC06810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_PREPARE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Prepare(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnEnterScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterScene { static constexpr ::std::uintptr_t rva = 0x1EC06C10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnEnterScene"; using Fn = Fn_OnEnterScene; };
    ::System::Void OnEnterScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_ONENTERSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_ONENTERSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterScene() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnChangeEnv = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeEnv { static constexpr ::std::uintptr_t rva = 0x1EC06C20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnChangeEnv"; using Fn = Fn_OnChangeEnv; };
    ::System::Void OnChangeEnv(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_ONCHANGEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_ONCHANGEENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeEnv(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_UpdateOpaqueCopy = ::System::Void (*)(::RPG::CustomRP::CRPGraphicsSettingsData*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_UpdateOpaqueCopy { static constexpr ::std::uintptr_t rva = 0x1EC07290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOpaqueCopy"; using Fn = Fn_UpdateOpaqueCopy; };
    static ::System::Void UpdateOpaqueCopy(::RPG::CustomRP::CRPGraphicsSettingsData* a1, ::System::Boolean* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEOPAQUECOPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CRPGraphicsSettingsData*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEOPAQUECOPY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ForwardUpdate = ::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPCameraInfo, const ::MethodInfo*);
    struct Hook_ForwardUpdate { static constexpr ::std::uintptr_t rva = 0x1EC07370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForwardUpdate"; using Fn = Fn_ForwardUpdate; };
    static ::System::Void ForwardUpdate(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPCameraInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_FORWARDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPCameraInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_FORWARDUPDATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsOffscreenCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOffscreenCamera { static constexpr ::std::uintptr_t rva = 0x1EC08BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOffscreenCamera"; using Fn = Fn_IsOffscreenCamera; };
    ::System::Boolean IsOffscreenCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_ISOFFSCREENCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_ISOFFSCREENCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLightLod = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightLodConfig*, ::RPG::CustomRP::CRPGraphicsSettingsData__LocalLightLOD*, const ::MethodInfo*);
    struct Hook_m_SetLightLod { static constexpr ::std::uintptr_t rva = 0x1EC08BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLightLod"; using Fn = Fn_m_SetLightLod; };
    ::System::Void m_SetLightLod(::UnityEngine::Rendering::LightLodConfig* a1, ::RPG::CustomRP::CRPGraphicsSettingsData__LocalLightLOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_SETLIGHTLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightLodConfig*, ::RPG::CustomRP::CRPGraphicsSettingsData__LocalLightLOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_SETLIGHTLOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckUAVRead = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*);
    struct Hook_CheckUAVRead { static constexpr ::std::uintptr_t rva = 0x1EC08C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUAVRead"; using Fn = Fn_CheckUAVRead; };
    ::System::Void CheckUAVRead(::RPG::CustomRP::CRPRendererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_CHECKUAVREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_CHECKUAVREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateStaticData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateStaticData { static constexpr ::std::uintptr_t rva = 0x1EC02B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStaticData"; using Fn = Fn_m_UpdateStaticData; };
    ::System::Void m_UpdateStaticData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATESTATICDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATESTATICDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreUpdate { static constexpr ::std::uintptr_t rva = 0x1EC06960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreUpdate"; using Fn = Fn_m_PreUpdate; };
    ::System::Void m_PreUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_PREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_PREUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateReflection = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_UpdateReflection { static constexpr ::std::uintptr_t rva = 0x1EC08210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateReflection"; using Fn = Fn_m_UpdateReflection; };
    ::System::Void m_UpdateReflection(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEREFLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEREFLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateCapture = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UpdateCapture { static constexpr ::std::uintptr_t rva = 0x1EC092C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCapture"; using Fn = Fn_m_UpdateCapture; };
    ::System::Void m_UpdateCapture(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_Update { static constexpr ::std::uintptr_t rva = 0x1EC069C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Update"; using Fn = Fn_m_Update; };
    ::System::Void m_Update(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ConvertAOQuality = ::UnityEngine::Rendering::AOQuality (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_m_ConvertAOQuality { static constexpr ::std::uintptr_t rva = 0x1EC096D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertAOQuality"; using Fn = Fn_m_ConvertAOQuality; };
    ::UnityEngine::Rendering::AOQuality m_ConvertAOQuality(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_CONVERTAOQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::AOQuality (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_CONVERTAOQUALITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAO = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateAO { static constexpr ::std::uintptr_t rva = 0x1EC096E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAO"; using Fn = Fn_m_UpdateAO; };
    ::System::Void m_UpdateAO(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateProbe = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateProbe { static constexpr ::std::uintptr_t rva = 0x1EC09E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateProbe"; using Fn = Fn_m_UpdateProbe; };
    ::System::Void m_UpdateProbe(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEPROBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEPROBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateGlobalAmbient = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_UpdateGlobalAmbient { static constexpr ::std::uintptr_t rva = 0x1EC09F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGlobalAmbient"; using Fn = Fn_UpdateGlobalAmbient; };
    ::System::Void UpdateGlobalAmbient(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEGLOBALAMBIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEGLOBALAMBIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTAA = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateTAA { static constexpr ::std::uintptr_t rva = 0x1EC0A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTAA"; using Fn = Fn_m_UpdateTAA; };
    ::System::Void m_UpdateTAA(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATETAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATETAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAstraFX = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateAstraFX { static constexpr ::std::uintptr_t rva = 0x1EC0A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAstraFX"; using Fn = Fn_m_UpdateAstraFX; };
    ::System::Void m_UpdateAstraFX(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEASTRAFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEASTRAFX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSSR = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UpdateSSR { static constexpr ::std::uintptr_t rva = 0x1EC0A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSSR"; using Fn = Fn_m_UpdateSSR; };
    ::System::Void m_UpdateSSR(::RPG::CustomRP::CRPGraphicsSettingsData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATESSR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATESSR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateWater = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateWater { static constexpr ::std::uintptr_t rva = 0x1EC0AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateWater"; using Fn = Fn_m_UpdateWater; };
    ::System::Void m_UpdateWater(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEWATER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEWATER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateLighting = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateLighting { static constexpr ::std::uintptr_t rva = 0x1EC0AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLighting"; using Fn = Fn_m_UpdateLighting; };
    ::System::Void m_UpdateLighting(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATELIGHTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATELIGHTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateShadow = ::System::Void (*)(::RPG::CustomRP::CRPGraphicsSettingsData*, ::UnityEngine::Rendering::ShadowRuntimeSettings*, ::UnityEngine::Rendering::VsmSettings*, const ::MethodInfo*);
    struct Hook_m_UpdateShadow { static constexpr ::std::uintptr_t rva = 0x1EC07520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateShadow"; using Fn = Fn_m_UpdateShadow; };
    static ::System::Void m_UpdateShadow(::RPG::CustomRP::CRPGraphicsSettingsData* a1, ::UnityEngine::Rendering::ShadowRuntimeSettings* a2, ::UnityEngine::Rendering::VsmSettings* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CRPGraphicsSettingsData*, ::UnityEngine::Rendering::ShadowRuntimeSettings*, ::UnityEngine::Rendering::VsmSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATESHADOW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UpdateShadowExt = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateShadowExt { static constexpr ::std::uintptr_t rva = 0x1EC0AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateShadowExt"; using Fn = Fn_m_UpdateShadowExt; };
    ::System::Void m_UpdateShadowExt(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATESHADOWEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATESHADOWEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRefraction = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateRefraction { static constexpr ::std::uintptr_t rva = 0x1EC0AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRefraction"; using Fn = Fn_m_UpdateRefraction; };
    ::System::Void m_UpdateRefraction(::RPG::CustomRP::CRPGraphicsSettingsData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEREFRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEREFRACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateChar = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateChar { static constexpr ::std::uintptr_t rva = 0x1EC0ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateChar"; using Fn = Fn_m_UpdateChar; };
    ::System::Void m_UpdateChar(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATECHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateVolumetricCloud = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateVolumetricCloud { static constexpr ::std::uintptr_t rva = 0x1EC0AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVolumetricCloud"; using Fn = Fn_m_UpdateVolumetricCloud; };
    ::System::Void m_UpdateVolumetricCloud(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICCLOUD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateVolumetricCloudSphere = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateVolumetricCloudSphere { static constexpr ::std::uintptr_t rva = 0x1EC0AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVolumetricCloudSphere"; using Fn = Fn_m_UpdateVolumetricCloudSphere; };
    ::System::Void m_UpdateVolumetricCloudSphere(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICCLOUDSPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICCLOUDSPHERE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateVolumetricFog = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateVolumetricFog { static constexpr ::std::uintptr_t rva = 0x1EC0AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVolumetricFog"; using Fn = Fn_m_UpdateVolumetricFog; };
    ::System::Void m_UpdateVolumetricFog(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICFOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateVolumetricLight = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateVolumetricLight { static constexpr ::std::uintptr_t rva = 0x1EC0B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVolumetricLight"; using Fn = Fn_m_UpdateVolumetricLight; };
    ::System::Void m_UpdateVolumetricLight(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOLUMETRICLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateVoxelIrradianceCacheSettings = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateVoxelIrradianceCacheSettings { static constexpr ::std::uintptr_t rva = 0x1EC0B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVoxelIrradianceCacheSettings"; using Fn = Fn_m_UpdateVoxelIrradianceCacheSettings; };
    ::System::Void m_UpdateVoxelIrradianceCacheSettings(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOXELIRRADIANCECACHESETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEVOXELIRRADIANCECACHESETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAdaptiveTessellationSettings = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateAdaptiveTessellationSettings { static constexpr ::std::uintptr_t rva = 0x1EC0B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAdaptiveTessellationSettings"; using Fn = Fn_m_UpdateAdaptiveTessellationSettings; };
    ::System::Void m_UpdateAdaptiveTessellationSettings(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEADAPTIVETESSELLATIONSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEADAPTIVETESSELLATIONSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateGlobalSDF = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateGlobalSDF { static constexpr ::std::uintptr_t rva = 0x1EC0B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGlobalSDF"; using Fn = Fn_m_UpdateGlobalSDF; };
    ::System::Void m_UpdateGlobalSDF(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEGLOBALSDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEGLOBALSDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateGrassConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateGrassConfig { static constexpr ::std::uintptr_t rva = 0x1EC0B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGrassConfig"; using Fn = Fn_m_UpdateGrassConfig; };
    ::System::Void m_UpdateGrassConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEGRASSCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEGRASSCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDeformationSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateDeformationSetting { static constexpr ::std::uintptr_t rva = 0x1EC0B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDeformationSetting"; using Fn = Fn_m_UpdateDeformationSetting; };
    ::System::Void m_UpdateDeformationSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEDEFORMATIONSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEDEFORMATIONSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateUI = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateUI { static constexpr ::std::uintptr_t rva = 0x1EC0B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUI"; using Fn = Fn_m_UpdateUI; };
    ::System::Void m_UpdateUI(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateHiZ = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateHiZ { static constexpr ::std::uintptr_t rva = 0x1EC0C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateHiZ"; using Fn = Fn_m_UpdateHiZ; };
    ::System::Void m_UpdateHiZ(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEHIZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEHIZ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateGPUType = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateGPUType { static constexpr ::std::uintptr_t rva = 0x1EC029E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGPUType"; using Fn = Fn_m_UpdateGPUType; };
    ::System::Void m_UpdateGPUType(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEGPUTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEGPUTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateFlags = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateFlags { static constexpr ::std::uintptr_t rva = 0x1EC0C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFlags"; using Fn = Fn_m_UpdateFlags; };
    ::System::Void m_UpdateFlags(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostUpdate = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PostUpdate { static constexpr ::std::uintptr_t rva = 0x1EC05350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostUpdate"; using Fn = Fn_m_PostUpdate; };
    ::System::Void m_PostUpdate(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_POSTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_POSTUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateLegecy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLegecy { static constexpr ::std::uintptr_t rva = 0x1EC0C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLegecy"; using Fn = Fn_m_UpdateLegecy; };
    ::System::Void m_UpdateLegecy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATELEGECY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATELEGECY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTestConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTestConfig { static constexpr ::std::uintptr_t rva = 0x1EC05A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTestConfig"; using Fn = Fn_m_UpdateTestConfig; };
    ::System::Void m_UpdateTestConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATETESTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATETESTCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateVRS = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_m_UpdateVRS { static constexpr ::std::uintptr_t rva = 0x1EC0C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVRS"; using Fn = Fn_m_UpdateVRS; };
    ::System::Void m_UpdateVRS(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEVRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEVRS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateDebug = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdateDebug { static constexpr ::std::uintptr_t rva = 0x1EC06C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDebug"; using Fn = Fn_m_UpdateDebug; };
    ::System::Void m_UpdateDebug(::UnityEngine::Rendering::CRPMainCameraDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEDEBUG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegistCmdCb = ::System::Void (*)(::PipelineCmdSlot, ::ICmdExecuteCb*, const ::MethodInfo*);
    struct Hook_RegistCmdCb { static constexpr ::std::uintptr_t rva = 0x1EC0C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegistCmdCb"; using Fn = Fn_RegistCmdCb; };
    static ::System::Void RegistCmdCb(::PipelineCmdSlot a1, ::ICmdExecuteCb* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_REGISTCMDCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PipelineCmdSlot, ::ICmdExecuteCb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_REGISTCMDCB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnRegistCmdCb = ::System::Void (*)(::PipelineCmdSlot, ::ICmdExecuteCb*, const ::MethodInfo*);
    struct Hook_UnRegistCmdCb { static constexpr ::std::uintptr_t rva = 0x1EC0C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegistCmdCb"; using Fn = Fn_UnRegistCmdCb; };
    static ::System::Void UnRegistCmdCb(::PipelineCmdSlot a1, ::ICmdExecuteCb* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UNREGISTCMDCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PipelineCmdSlot, ::ICmdExecuteCb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UNREGISTCMDCB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCmdCb = ::ICmdExecuteCb* (*)(::PipelineCmdSlot, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCmdCb { static constexpr ::std::uintptr_t rva = 0x1EC0CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCmdCb"; using Fn = Fn_GetCmdCb; };
    static ::ICmdExecuteCb* GetCmdCb(::PipelineCmdSlot a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_GETCMDCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICmdExecuteCb* (*)(::PipelineCmdSlot, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_GETCMDCB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitCmd = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::PassPos, ::System::Int32, ::UnityEngine::Rendering::AddCmdType, ::UnityEngine::Rendering::CommandBuffer**, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_InitCmd { static constexpr ::std::uintptr_t rva = 0x1EC0CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCmd"; using Fn = Fn_m_InitCmd; };
    ::System::Void m_InitCmd(::System::Int32 a1, ::UnityEngine::Rendering::PassPos a2, ::System::Int32 a3, ::UnityEngine::Rendering::AddCmdType a4, ::UnityEngine::Rendering::CommandBuffer** a5, ::System::String* a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_INITCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::PassPos, ::System::Int32, ::UnityEngine::Rendering::AddCmdType, ::UnityEngine::Rendering::CommandBuffer**, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_INITCMD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_m_SetCmdSlot = ::System::Void (*)(void*, ::PipelineCmdSlot, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_m_SetCmdSlot { static constexpr ::std::uintptr_t rva = 0x1EC0D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCmdSlot"; using Fn = Fn_m_SetCmdSlot; };
    ::System::Void m_SetCmdSlot(::PipelineCmdSlot a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_SETCMDSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PipelineCmdSlot, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_SETCMDSLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitCmd_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCmd_2 { static constexpr ::std::uintptr_t rva = 0x1EC05B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCmd"; using Fn = Fn_m_InitCmd_2; };
    ::System::Void m_InitCmd_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_INITCMD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_INITCMD_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanCmd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CleanCmd { static constexpr ::std::uintptr_t rva = 0x1EC06F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CleanCmd"; using Fn = Fn_m_CleanCmd; };
    ::System::Void m_CleanCmd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_CLEANCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_CLEANCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateCmd = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdateCmd { static constexpr ::std::uintptr_t rva = 0x1EC092E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCmd"; using Fn = Fn_m_UpdateCmd; };
    ::System::Void m_UpdateCmd(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATECMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATECMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdatePostCmd = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdatePostCmd { static constexpr ::std::uintptr_t rva = 0x1EC09670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePostCmd"; using Fn = Fn_m_UpdatePostCmd; };
    ::System::Void m_UpdatePostCmd(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEPOSTCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEPOSTCMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateBeforePreparePass = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdateBeforePreparePass { static constexpr ::std::uintptr_t rva = 0x1EC0D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBeforePreparePass"; using Fn = Fn_m_UpdateBeforePreparePass; };
    ::System::Void m_UpdateBeforePreparePass(::UnityEngine::Rendering::CRPMainCameraDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEBEFOREPREPAREPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEBEFOREPREPAREPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateCapsuleAOPass = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdateCapsuleAOPass { static constexpr ::std::uintptr_t rva = 0x1EC0D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCapsuleAOPass"; using Fn = Fn_m_UpdateCapsuleAOPass; };
    ::System::Void m_UpdateCapsuleAOPass(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPSULEAOPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPSULEAOPASS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateSWRTPass = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdateSWRTPass { static constexpr ::std::uintptr_t rva = 0x1EC0D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSWRTPass"; using Fn = Fn_m_UpdateSWRTPass; };
    ::System::Void m_UpdateSWRTPass(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATESWRTPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATESWRTPASS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateAfterOpqauePass = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdateAfterOpqauePass { static constexpr ::std::uintptr_t rva = 0x1EC0D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAfterOpqauePass"; using Fn = Fn_m_UpdateAfterOpqauePass; };
    ::System::Void m_UpdateAfterOpqauePass(::UnityEngine::Rendering::CRPMainCameraDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEAFTEROPQAUEPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEAFTEROPQAUEPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTransparentPass = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdateTransparentPass { static constexpr ::std::uintptr_t rva = 0x1EC0D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTransparentPass"; using Fn = Fn_m_UpdateTransparentPass; };
    ::System::Void m_UpdateTransparentPass(::UnityEngine::Rendering::CRPMainCameraDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATETRANSPARENTPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATETRANSPARENTPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateDLSS = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdateDLSS { static constexpr ::std::uintptr_t rva = 0x1EC0D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDLSS"; using Fn = Fn_m_UpdateDLSS; };
    ::System::Void m_UpdateDLSS(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEDLSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEDLSS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdatePP = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_m_UpdatePP { static constexpr ::std::uintptr_t rva = 0x1EC0DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePP"; using Fn = Fn_m_UpdatePP; };
    ::System::Void m_UpdatePP(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATEPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATEPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateCapturePP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCapturePP { static constexpr ::std::uintptr_t rva = 0x1EC0E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCapturePP"; using Fn = Fn_m_UpdateCapturePP; };
    ::System::Void m_UpdateCapturePP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPTUREPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_UPDATECAPTUREPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x1EC0FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CPPPIPELINE_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CPPPIPELINE_CTOR_B_0_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPPPipeline) == 0xAE0, "CPPPipeline size mismatch");
static_assert(offsetof(CPPPipeline, m_StackRef) == 0x20, "CPPPipeline.m_StackRef offset mismatch");
static_assert(offsetof(CPPPipeline, m_PostProcessCmd) == 0x28, "CPPPipeline.m_PostProcessCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_BeforeTAACmd) == 0x30, "CPPPipeline.m_BeforeTAACmd offset mismatch");
static_assert(offsetof(CPPPipeline, _taaSetting) == 0x38, "CPPPipeline._taaSetting offset mismatch");
static_assert(offsetof(CPPPipeline, m_AfterDepthCopyCmd) == 0x40, "CPPPipeline.m_AfterDepthCopyCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_UIPPCmd) == 0x48, "CPPPipeline.m_UIPPCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_EnvCmd) == 0x50, "CPPPipeline.m_EnvCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_BeforeTransparentCmd) == 0x58, "CPPPipeline.m_BeforeTransparentCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_PostProcessPass) == 0x60, "CPPPipeline.m_PostProcessPass offset mismatch");
static_assert(offsetof(CPPPipeline, m_AfterTransparentCmd) == 0x68, "CPPPipeline.m_AfterTransparentCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_ShadowSettings) == 0x70, "CPPPipeline.m_ShadowSettings offset mismatch");
static_assert(offsetof(CPPPipeline, m_AfterOpqaueCmd) == 0x200, "CPPPipeline.m_AfterOpqaueCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_DLSSPass) == 0x208, "CPPPipeline.m_DLSSPass offset mismatch");
static_assert(offsetof(CPPPipeline, m_SWRTPass) == 0x210, "CPPPipeline.m_SWRTPass offset mismatch");
static_assert(offsetof(CPPPipeline, m_BeforeUberCmd) == 0x218, "CPPPipeline.m_BeforeUberCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_AfterGBufferCmd) == 0x220, "CPPPipeline.m_AfterGBufferCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_ReflectionCmd) == 0x228, "CPPPipeline.m_ReflectionCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_AvatarBeforeTransparentRender) == 0x230, "CPPPipeline.m_AvatarBeforeTransparentRender offset mismatch");
static_assert(offsetof(CPPPipeline, m_AvatarRender) == 0x238, "CPPPipeline.m_AvatarRender offset mismatch");
static_assert(offsetof(CPPPipeline, _aoSetting) == 0x240, "CPPPipeline._aoSetting offset mismatch");
static_assert(offsetof(CPPPipeline, m_CmdCb) == 0x248, "CPPPipeline.m_CmdCb offset mismatch");
static_assert(offsetof(CPPPipeline, m_CapsuleAOPass) == 0x250, "CPPPipeline.m_CapsuleAOPass offset mismatch");
static_assert(offsetof(CPPPipeline, m_CapturePPPass) == 0x258, "CPPPipeline.m_CapturePPPass offset mismatch");
static_assert(offsetof(CPPPipeline, m_VsmSettings) == 0x260, "CPPPipeline.m_VsmSettings offset mismatch");
static_assert(offsetof(CPPPipeline, m_DataRef) == 0x2C0, "CPPPipeline.m_DataRef offset mismatch");
static_assert(offsetof(CPPPipeline, m_AfterHiZCmd) == 0x2C8, "CPPPipeline.m_AfterHiZCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_CapturePPCmd) == 0x2D0, "CPPPipeline.m_CapturePPCmd offset mismatch");
static_assert(offsetof(CPPPipeline, m_ReflectionData) == 0x2D8, "CPPPipeline.m_ReflectionData offset mismatch");
static_assert(offsetof(CPPPipeline, m_ReflectionInfo) == 0x368, "CPPPipeline.m_ReflectionInfo offset mismatch");
static_assert(offsetof(CPPPipeline, componentCachedVersion) == 0x3AC, "CPPPipeline.componentCachedVersion offset mismatch");
static_assert(offsetof(CPPPipeline, m_DeformationSetting) == 0x3B0, "CPPPipeline.m_DeformationSetting offset mismatch");
static_assert(offsetof(CPPPipeline, _ui3dCullingMask) == 0x3DC, "CPPPipeline._ui3dCullingMask offset mismatch");
static_assert(offsetof(CPPPipeline, m_DeviceType) == 0x3E0, "CPPPipeline.m_DeviceType offset mismatch");
static_assert(offsetof(CPPPipeline, m_GlobalAmbientData) == 0x3E4, "CPPPipeline.m_GlobalAmbientData offset mismatch");
static_assert(offsetof(CPPPipeline, m_RenderScale) == 0x454, "CPPPipeline.m_RenderScale offset mismatch");
static_assert(offsetof(CPPPipeline, m_TestConfig) == 0x458, "CPPPipeline.m_TestConfig offset mismatch");
static_assert(offsetof(CPPPipeline, m_GrassSetting) == 0x460, "CPPPipeline.m_GrassSetting offset mismatch");
static_assert(offsetof(CPPPipeline, m_IsOffscreenCamera) == 0x490, "CPPPipeline.m_IsOffscreenCamera offset mismatch");
static_assert(offsetof(CPPPipeline, m_HasPP) == 0x491, "CPPPipeline.m_HasPP offset mismatch");
static_assert(offsetof(CPPPipeline, m_InternalAsset) == 0x498, "CPPPipeline.m_InternalAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
