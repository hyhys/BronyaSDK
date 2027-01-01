#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VolumetricCloudLayerData.h"

#define UNITYENGINE_RENDERING_CRPPIPELINE_CREATEPIPELINERENDER_OFFSET UNITYSDK_OFFSET(0x215C4B80)
#define UNITYENGINE_RENDERING_CRPPIPELINE_CLEANUPPIPELINE_OFFSET UNITYSDK_OFFSET(0x215C4B90)
#define UNITYENGINE_RENDERING_CRPPIPELINE_UPDATEASSET_OFFSET UNITYSDK_OFFSET(0x215C4BA0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_UPDATETESTCONFIG_OFFSET UNITYSDK_OFFSET(0x215C4BB0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_SETCMD_OFFSET UNITYSDK_OFFSET(0x215C4BC0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_SETPREPARECMD_OFFSET UNITYSDK_OFFSET(0x215C4BE0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_ONCHANGEENVBLOCK_OFFSET UNITYSDK_OFFSET(0x215C4BF0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_UNLOADPIPELINERES_OFFSET UNITYSDK_OFFSET(0x215C4C00)
#define UNITYENGINE_RENDERING_CRPPIPELINE_FINDRTID_OFFSET UNITYSDK_OFFSET(0x215C4C10)
#define UNITYENGINE_RENDERING_CRPPIPELINE_SETENABLEMATERIALPROXY_OFFSET UNITYSDK_OFFSET(0x215C4C20)
#define UNITYENGINE_RENDERING_CRPPIPELINE_SETMAINLIGHTMATERIALOVERRIDE_OFFSET UNITYSDK_OFFSET(0x215C4C30)
#define UNITYENGINE_RENDERING_CRPPIPELINE_FORCEUPDATEOCCLUSIONQUERY_OFFSET UNITYSDK_OFFSET(0x215C4C40)
#define UNITYENGINE_RENDERING_CRPPIPELINE_STARTCAPTURE_OFFSET UNITYSDK_OFFSET(0x215C4C50)
#define UNITYENGINE_RENDERING_CRPPIPELINE_ENDCAPTURE_OFFSET UNITYSDK_OFFSET(0x215C4C60)
#define UNITYENGINE_RENDERING_CRPPIPELINE_STARTBLENDING_OFFSET UNITYSDK_OFFSET(0x215C4C70)
#define UNITYENGINE_RENDERING_CRPPIPELINE_GETBLENDINGWEIGHT_OFFSET UNITYSDK_OFFSET(0x215C4C80)
#define UNITYENGINE_RENDERING_CRPPIPELINE_STARTUIPP_OFFSET UNITYSDK_OFFSET(0x215C4C90)
#define UNITYENGINE_RENDERING_CRPPIPELINE_ENDUIPP_OFFSET UNITYSDK_OFFSET(0x215C4CA0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_DIRTYUISCENECACHE_OFFSET UNITYSDK_OFFSET(0x215C4CB0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_SETCMD_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C4BD0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_ADDORUPDATEVOLUMETRICCLOUDLAYER_OFFSET UNITYSDK_OFFSET(0x215C4CC0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_REMOVEVOLUMETRICCLOUDLAYER_OFFSET UNITYSDK_OFFSET(0x215C4CE0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_RESETVOLUMETRICFOG_OFFSET UNITYSDK_OFFSET(0x215C4CF0)
#define UNITYENGINE_RENDERING_CRPPIPELINE_ADDORUPDATEVOLUMETRICCLOUDLAYER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C4CD0)

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPPipeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreatePipelineRender = 0x215C4B80u;
    static constexpr ::std::uintptr_t kRva_CleanupPipeline = 0x215C4B90u;
    static constexpr ::std::uintptr_t kRva_UpdateAsset = 0x215C4BA0u;
    static constexpr ::std::uintptr_t kRva_UpdateTestConfig = 0x215C4BB0u;
    static constexpr ::std::uintptr_t kRva_SetCmd = 0x215C4BC0u;
    static constexpr ::std::uintptr_t kRva_SetPrepareCmd = 0x215C4BE0u;
    static constexpr ::std::uintptr_t kRva_OnChangeEnvBlock = 0x215C4BF0u;
    static constexpr ::std::uintptr_t kRva_UnLoadPipelineRes = 0x215C4C00u;
    static constexpr ::std::uintptr_t kRva_FindRTID = 0x215C4C10u;
    static constexpr ::std::uintptr_t kRva_SetEnableMaterialProxy = 0x215C4C20u;
    static constexpr ::std::uintptr_t kRva_SetMainLightMaterialOverride = 0x215C4C30u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateOcclusionQuery = 0x215C4C40u;
    static constexpr ::std::uintptr_t kRva_StartCapture = 0x215C4C50u;
    static constexpr ::std::uintptr_t kRva_EndCapture = 0x215C4C60u;
    static constexpr ::std::uintptr_t kRva_StartBlending = 0x215C4C70u;
    static constexpr ::std::uintptr_t kRva_GetBlendingWeight = 0x215C4C80u;
    static constexpr ::std::uintptr_t kRva_StartUIPP = 0x215C4C90u;
    static constexpr ::std::uintptr_t kRva_EndUIPP = 0x215C4CA0u;
    static constexpr ::std::uintptr_t kRva_DirtyUISceneCache = 0x215C4CB0u;
    static constexpr ::std::uintptr_t kRva_SetCmd_Internal = 0x215C4BD0u;
    static constexpr ::std::uintptr_t kRva_AddOrUpdateVolumetricCloudLayer = 0x215C4CC0u;
    static constexpr ::std::uintptr_t kRva_RemoveVolumetricCloudLayer = 0x215C4CE0u;
    static constexpr ::std::uintptr_t kRva_ResetVolumetricFog = 0x215C4CF0u;
    static constexpr ::std::uintptr_t kRva_AddOrUpdateVolumetricCloudLayer_Injected = 0x215C4CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPPipeline_TypeDefinitionIndex = 4821u;
#pragma pack(push, 1)
class CRPPipeline : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreatePipelineRender = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CreatePipelineRender { static constexpr ::std::uintptr_t rva = 0x215C4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePipelineRender"; using Fn = Fn_CreatePipelineRender; };
    static ::System::Void CreatePipelineRender(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_CREATEPIPELINERENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_CREATEPIPELINERENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CleanupPipeline = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupPipeline { static constexpr ::std::uintptr_t rva = 0x215C4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupPipeline"; using Fn = Fn_CleanupPipeline; };
    static ::System::Void CleanupPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_CLEANUPPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_CLEANUPPIPELINE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateAsset = ::System::Void (*)(::UnityEngine::Rendering::CRPipelineAsset*, const ::MethodInfo*);
    struct Hook_UpdateAsset { static constexpr ::std::uintptr_t rva = 0x215C4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAsset"; using Fn = Fn_UpdateAsset; };
    static ::System::Void UpdateAsset(::UnityEngine::Rendering::CRPipelineAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_UPDATEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPipelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_UPDATEASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateTestConfig = ::System::Void (*)(::UnityEngine::Rendering::CRPTestConfig*, const ::MethodInfo*);
    struct Hook_UpdateTestConfig { static constexpr ::std::uintptr_t rva = 0x215C4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTestConfig"; using Fn = Fn_UpdateTestConfig; };
    static ::System::Void UpdateTestConfig(::UnityEngine::Rendering::CRPTestConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_UPDATETESTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPTestConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_UPDATETESTCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCmd = ::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::PassPos, ::System::Int32, ::UnityEngine::Rendering::AddCmdType, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCmd { static constexpr ::std::uintptr_t rva = 0x215C4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCmd"; using Fn = Fn_SetCmd; };
    static ::System::Void SetCmd(::System::Int32 a1, ::UnityEngine::Rendering::PassPos a2, ::System::Int32 a3, ::UnityEngine::Rendering::AddCmdType a4, ::UnityEngine::Rendering::CommandBuffer* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_SETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::PassPos, ::System::Int32, ::UnityEngine::Rendering::AddCmdType, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_SETCMD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetPrepareCmd = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_SetPrepareCmd { static constexpr ::std::uintptr_t rva = 0x215C4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrepareCmd"; using Fn = Fn_SetPrepareCmd; };
    static ::System::Void SetPrepareCmd(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_SETPREPARECMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_SETPREPARECMD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnChangeEnvBlock = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeEnvBlock { static constexpr ::std::uintptr_t rva = 0x215C4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeEnvBlock"; using Fn = Fn_OnChangeEnvBlock; };
    static ::System::Void OnChangeEnvBlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_ONCHANGEENVBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_ONCHANGEENVBLOCK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnLoadPipelineRes = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnLoadPipelineRes { static constexpr ::std::uintptr_t rva = 0x215C4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLoadPipelineRes"; using Fn = Fn_UnLoadPipelineRes; };
    static ::System::Void UnLoadPipelineRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_UNLOADPIPELINERES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_UNLOADPIPELINERES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FindRTID = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindRTID { static constexpr ::std::uintptr_t rva = 0x215C4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindRTID"; using Fn = Fn_FindRTID; };
    static ::System::Int32 FindRTID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_FINDRTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_FINDRTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEnableMaterialProxy = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableMaterialProxy { static constexpr ::std::uintptr_t rva = 0x215C4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableMaterialProxy"; using Fn = Fn_SetEnableMaterialProxy; };
    static ::System::Void SetEnableMaterialProxy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_SETENABLEMATERIALPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_SETENABLEMATERIALPROXY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMainLightMaterialOverride = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMainLightMaterialOverride { static constexpr ::std::uintptr_t rva = 0x215C4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainLightMaterialOverride"; using Fn = Fn_SetMainLightMaterialOverride; };
    static ::System::Void SetMainLightMaterialOverride(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_SETMAINLIGHTMATERIALOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_SETMAINLIGHTMATERIALOVERRIDE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ForceUpdateOcclusionQuery = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ForceUpdateOcclusionQuery { static constexpr ::std::uintptr_t rva = 0x215C4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateOcclusionQuery"; using Fn = Fn_ForceUpdateOcclusionQuery; };
    static ::System::Void ForceUpdateOcclusionQuery(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_FORCEUPDATEOCCLUSIONQUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_FORCEUPDATEOCCLUSIONQUERY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartCapture = ::System::Void (*)(::UnityEngine::RenderTexture*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartCapture { static constexpr ::std::uintptr_t rva = 0x215C4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCapture"; using Fn = Fn_StartCapture; };
    static ::System::Void StartCapture(::UnityEngine::RenderTexture* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_STARTCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_STARTCAPTURE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndCapture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndCapture { static constexpr ::std::uintptr_t rva = 0x215C4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndCapture"; using Fn = Fn_EndCapture; };
    static ::System::Void EndCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_ENDCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_ENDCAPTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartBlending = ::System::Void (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_StartBlending { static constexpr ::std::uintptr_t rva = 0x215C4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBlending"; using Fn = Fn_StartBlending; };
    static ::System::Void StartBlending(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_STARTBLENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_STARTBLENDING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBlendingWeight = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetBlendingWeight { static constexpr ::std::uintptr_t rva = 0x215C4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlendingWeight"; using Fn = Fn_GetBlendingWeight; };
    static ::System::Single GetBlendingWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_GETBLENDINGWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_GETBLENDINGWEIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartUIPP = ::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_StartUIPP { static constexpr ::std::uintptr_t rva = 0x215C4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartUIPP"; using Fn = Fn_StartUIPP; };
    static ::System::Void StartUIPP(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_STARTUIPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_STARTUIPP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndUIPP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndUIPP { static constexpr ::std::uintptr_t rva = 0x215C4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndUIPP"; using Fn = Fn_EndUIPP; };
    static ::System::Void EndUIPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_ENDUIPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_ENDUIPP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DirtyUISceneCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DirtyUISceneCache { static constexpr ::std::uintptr_t rva = 0x215C4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyUISceneCache"; using Fn = Fn_DirtyUISceneCache; };
    static ::System::Void DirtyUISceneCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_DIRTYUISCENECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_DIRTYUISCENECACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetCmd_Internal = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCmd_Internal { static constexpr ::std::uintptr_t rva = 0x215C4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCmd_Internal"; using Fn = Fn_SetCmd_Internal; };
    static ::System::Void SetCmd_Internal(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::Rendering::CommandBuffer* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_SETCMD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_SETCMD_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddOrUpdateVolumetricCloudLayer = ::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::VolumetricCloudLayerData, const ::MethodInfo*);
    struct Hook_AddOrUpdateVolumetricCloudLayer { static constexpr ::std::uintptr_t rva = 0x215C4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOrUpdateVolumetricCloudLayer"; using Fn = Fn_AddOrUpdateVolumetricCloudLayer; };
    static ::System::Void AddOrUpdateVolumetricCloudLayer(::System::Int32 a1, ::UnityEngine::Rendering::VolumetricCloudLayerData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_ADDORUPDATEVOLUMETRICCLOUDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::VolumetricCloudLayerData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_ADDORUPDATEVOLUMETRICCLOUDLAYER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveVolumetricCloudLayer = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveVolumetricCloudLayer { static constexpr ::std::uintptr_t rva = 0x215C4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveVolumetricCloudLayer"; using Fn = Fn_RemoveVolumetricCloudLayer; };
    static ::System::Void RemoveVolumetricCloudLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_REMOVEVOLUMETRICCLOUDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_REMOVEVOLUMETRICCLOUDLAYER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetVolumetricFog = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetVolumetricFog { static constexpr ::std::uintptr_t rva = 0x215C4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetVolumetricFog"; using Fn = Fn_ResetVolumetricFog; };
    static ::System::Void ResetVolumetricFog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_RESETVOLUMETRICFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_RESETVOLUMETRICFOG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddOrUpdateVolumetricCloudLayer_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::VolumetricCloudLayerData*, const ::MethodInfo*);
    struct Hook_AddOrUpdateVolumetricCloudLayer_Injected { static constexpr ::std::uintptr_t rva = 0x215C4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOrUpdateVolumetricCloudLayer_Injected"; using Fn = Fn_AddOrUpdateVolumetricCloudLayer_Injected; };
    static ::System::Void AddOrUpdateVolumetricCloudLayer_Injected(::System::Int32 a1, ::UnityEngine::Rendering::VolumetricCloudLayerData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPPIPELINE_ADDORUPDATEVOLUMETRICCLOUDLAYER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::VolumetricCloudLayerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPPIPELINE_ADDORUPDATEVOLUMETRICCLOUDLAYER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPPipeline) == 0x10, "CRPPipeline size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
