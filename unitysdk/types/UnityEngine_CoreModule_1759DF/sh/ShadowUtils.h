#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowRuntimeSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vs/VsmSettings.h"

#define UNITYENGINE_RENDERING_SHADOWUTILS_GETSHADOWRUNTINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x215CE7E0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETSHADOWRUNTINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x215CE840)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETSHADOWPLAYER_OFFSET UNITYSDK_OFFSET(0x215CE850)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETRENDERLAYERMASK_OFFSET UNITYSDK_OFFSET(0x215CE860)
#define UNITYENGINE_RENDERING_SHADOWUTILS_CLEANUPSHADOWCACHE_OFFSET UNITYSDK_OFFSET(0x215CE870)
#define UNITYENGINE_RENDERING_SHADOWUTILS_FORCEUPDATESHADOW_OFFSET UNITYSDK_OFFSET(0x215CE880)
#define UNITYENGINE_RENDERING_SHADOWUTILS_ENABLELIGHTSHADOW_OFFSET UNITYSDK_OFFSET(0x215CE890)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETCUSTOMSHADOW_OFFSET UNITYSDK_OFFSET(0x215CE8A0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETPEROBJECTSHADOWPRORITY_OFFSET UNITYSDK_OFFSET(0x215CE8B0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_ISPOSMVISIBLE_OFFSET UNITYSDK_OFFSET(0x215CE8C0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETCSMCASCADECOUNT_OFFSET UNITYSDK_OFFSET(0x215CE8D0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETCSMUPDATEFRAMES_OFFSET UNITYSDK_OFFSET(0x215CE8E0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_RESETTODEFAULTCSMUPDATESETTING_OFFSET UNITYSDK_OFFSET(0x215CE8F0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_ADDVIRTUALPOSITIONSHADOW_OFFSET UNITYSDK_OFFSET(0x215CE900)
#define UNITYENGINE_RENDERING_SHADOWUTILS_UPDATEVIRTUALPOSITIONSHADOW_OFFSET UNITYSDK_OFFSET(0x215CE910)
#define UNITYENGINE_RENDERING_SHADOWUTILS_REMOVEVIRTUALPOSITIONSHADOW_OFFSET UNITYSDK_OFFSET(0x215CE920)
#define UNITYENGINE_RENDERING_SHADOWUTILS_BINDSELFSHADOWLIGHT_OFFSET UNITYSDK_OFFSET(0x215CE930)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETOVERRIDESELFSHADOWBOUNDS_OFFSET UNITYSDK_OFFSET(0x215CE940)
#define UNITYENGINE_RENDERING_SHADOWUTILS_GETVSMSETTINGS_OFFSET UNITYSDK_OFFSET(0x215CE950)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETVSMSETTINGS_OFFSET UNITYSDK_OFFSET(0x215CE9E0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_ISVSMDEBUG_OFFSET UNITYSDK_OFFSET(0x215CE9F0)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETVSMCULLINGMASK_OFFSET UNITYSDK_OFFSET(0x215CEA00)
#define UNITYENGINE_RENDERING_SHADOWUTILS_ONLOADINGFINISHED_OFFSET UNITYSDK_OFFSET(0x215CEA10)
#define UNITYENGINE_RENDERING_SHADOWUTILS_SETPEROBJECTSHADOWVOLUMEEXTENT_OFFSET UNITYSDK_OFFSET(0x215CEA20)
#define UNITYENGINE_RENDERING_SHADOWUTILS_GETSHADOWRUNTINGSETTINGS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215CE830)
#define UNITYENGINE_RENDERING_SHADOWUTILS_GETVSMSETTINGS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215CE9D0)

namespace UnityEngine::Rendering {
namespace offsets {
struct ShadowUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4899u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetShadowRuntingSettings = 0x215CE7E0u;
    static constexpr ::std::uintptr_t kRva_SetShadowRuntingSettings = 0x215CE840u;
    static constexpr ::std::uintptr_t kRva_SetShadowPlayer = 0x215CE850u;
    static constexpr ::std::uintptr_t kRva_SetRenderLayerMask = 0x215CE860u;
    static constexpr ::std::uintptr_t kRva_CleanupShadowCache = 0x215CE870u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateShadow = 0x215CE880u;
    static constexpr ::std::uintptr_t kRva_EnableLightShadow = 0x215CE890u;
    static constexpr ::std::uintptr_t kRva_SetCustomShadow = 0x215CE8A0u;
    static constexpr ::std::uintptr_t kRva_SetPerObjectShadowPrority = 0x215CE8B0u;
    static constexpr ::std::uintptr_t kRva_IsPOSMVisible = 0x215CE8C0u;
    static constexpr ::std::uintptr_t kRva_SetCSMCascadeCount = 0x215CE8D0u;
    static constexpr ::std::uintptr_t kRva_SetCSMUpdateFrames = 0x215CE8E0u;
    static constexpr ::std::uintptr_t kRva_ResetToDefaultCSMUpdateSetting = 0x215CE8F0u;
    static constexpr ::std::uintptr_t kRva_AddVirtualPositionShadow = 0x215CE900u;
    static constexpr ::std::uintptr_t kRva_UpdateVirtualPositionShadow = 0x215CE910u;
    static constexpr ::std::uintptr_t kRva_RemoveVirtualPositionShadow = 0x215CE920u;
    static constexpr ::std::uintptr_t kRva_BindSelfShadowLight = 0x215CE930u;
    static constexpr ::std::uintptr_t kRva_SetOverrideSelfShadowBounds = 0x215CE940u;
    static constexpr ::std::uintptr_t kRva_GetVsmSettings = 0x215CE950u;
    static constexpr ::std::uintptr_t kRva_SetVsmSettings = 0x215CE9E0u;
    static constexpr ::std::uintptr_t kRva_IsVsmDebug = 0x215CE9F0u;
    static constexpr ::std::uintptr_t kRva_SetVsmCullingMask = 0x215CEA00u;
    static constexpr ::std::uintptr_t kRva_OnLoadingFinished = 0x215CEA10u;
    static constexpr ::std::uintptr_t kRva_SetPerObjectShadowVolumeExtent = 0x215CEA20u;
    static constexpr ::std::uintptr_t kRva_GetShadowRuntingSettings_Injected = 0x215CE830u;
    static constexpr ::std::uintptr_t kRva_GetVsmSettings_Injected = 0x215CE9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShadowUtils_TypeDefinitionIndex = 4899u;
#pragma pack(push, 1)
class ShadowUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetShadowRuntingSettings = ::UnityEngine::Rendering::ShadowRuntimeSettings (*)(const ::MethodInfo*);
    struct Hook_GetShadowRuntingSettings { static constexpr ::std::uintptr_t rva = 0x215CE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShadowRuntingSettings"; using Fn = Fn_GetShadowRuntingSettings; };
    static ::UnityEngine::Rendering::ShadowRuntimeSettings GetShadowRuntingSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_GETSHADOWRUNTINGSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShadowRuntimeSettings (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_GETSHADOWRUNTINGSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetShadowRuntingSettings = ::System::Void (*)(::UnityEngine::Rendering::ShadowRuntimeSettings*, const ::MethodInfo*);
    struct Hook_SetShadowRuntingSettings { static constexpr ::std::uintptr_t rva = 0x215CE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowRuntingSettings"; using Fn = Fn_SetShadowRuntingSettings; };
    static ::System::Void SetShadowRuntingSettings(::UnityEngine::Rendering::ShadowRuntimeSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETSHADOWRUNTINGSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShadowRuntimeSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETSHADOWRUNTINGSETTINGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetShadowPlayer = ::System::Void (*)(::System::Boolean, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetShadowPlayer { static constexpr ::std::uintptr_t rva = 0x215CE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowPlayer"; using Fn = Fn_SetShadowPlayer; };
    static ::System::Void SetShadowPlayer(::System::Boolean a1, ::System::Int32 a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETSHADOWPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETSHADOWPLAYER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRenderLayerMask = ::System::Void (*)(::UnityEngine::Rendering::ShadowRenderingLayers*, const ::MethodInfo*);
    struct Hook_SetRenderLayerMask { static constexpr ::std::uintptr_t rva = 0x215CE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderLayerMask"; using Fn = Fn_SetRenderLayerMask; };
    static ::System::Void SetRenderLayerMask(::UnityEngine::Rendering::ShadowRenderingLayers* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETRENDERLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShadowRenderingLayers*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETRENDERLAYERMASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CleanupShadowCache = ::System::Void (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CleanupShadowCache { static constexpr ::std::uintptr_t rva = 0x215CE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupShadowCache"; using Fn = Fn_CleanupShadowCache; };
    static ::System::Void CleanupShadowCache(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_CLEANUPSHADOWCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_CLEANUPSHADOWCACHE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ForceUpdateShadow = ::System::Void (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceUpdateShadow { static constexpr ::std::uintptr_t rva = 0x215CE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateShadow"; using Fn = Fn_ForceUpdateShadow; };
    static ::System::Void ForceUpdateShadow(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_FORCEUPDATESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_FORCEUPDATESHADOW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EnableLightShadow = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableLightShadow { static constexpr ::std::uintptr_t rva = 0x215CE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableLightShadow"; using Fn = Fn_EnableLightShadow; };
    static ::System::Void EnableLightShadow(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_ENABLELIGHTSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_ENABLELIGHTSHADOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCustomShadow = ::System::Void (*)(::System::Int32, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetCustomShadow { static constexpr ::std::uintptr_t rva = 0x215CE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomShadow"; using Fn = Fn_SetCustomShadow; };
    static ::System::Void SetCustomShadow(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETCUSTOMSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETCUSTOMSHADOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPerObjectShadowPrority = ::System::Boolean (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPerObjectShadowPrority { static constexpr ::std::uintptr_t rva = 0x215CE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerObjectShadowPrority"; using Fn = Fn_SetPerObjectShadowPrority; };
    static ::System::Boolean SetPerObjectShadowPrority(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETPEROBJECTSHADOWPRORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETPEROBJECTSHADOWPRORITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPOSMVisible = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPOSMVisible { static constexpr ::std::uintptr_t rva = 0x215CE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPOSMVisible"; using Fn = Fn_IsPOSMVisible; };
    static ::System::Boolean IsPOSMVisible(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_ISPOSMVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_ISPOSMVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCSMCascadeCount = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCSMCascadeCount { static constexpr ::std::uintptr_t rva = 0x215CE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCSMCascadeCount"; using Fn = Fn_SetCSMCascadeCount; };
    static ::System::Void SetCSMCascadeCount(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETCSMCASCADECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETCSMCASCADECOUNT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCSMUpdateFrames = ::System::Boolean (*)(::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetCSMUpdateFrames { static constexpr ::std::uintptr_t rva = 0x215CE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCSMUpdateFrames"; using Fn = Fn_SetCSMUpdateFrames; };
    static ::System::Boolean SetCSMUpdateFrames(::System::Int32 a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETCSMUPDATEFRAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETCSMUPDATEFRAMES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetToDefaultCSMUpdateSetting = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetToDefaultCSMUpdateSetting { static constexpr ::std::uintptr_t rva = 0x215CE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToDefaultCSMUpdateSetting"; using Fn = Fn_ResetToDefaultCSMUpdateSetting; };
    static ::System::Void ResetToDefaultCSMUpdateSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_RESETTODEFAULTCSMUPDATESETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_RESETTODEFAULTCSMUPDATESETTING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddVirtualPositionShadow = ::System::Int32 (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_AddVirtualPositionShadow { static constexpr ::std::uintptr_t rva = 0x215CE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVirtualPositionShadow"; using Fn = Fn_AddVirtualPositionShadow; };
    static ::System::Int32 AddVirtualPositionShadow(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_ADDVIRTUALPOSITIONSHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_ADDVIRTUALPOSITIONSHADOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateVirtualPositionShadow = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_UpdateVirtualPositionShadow { static constexpr ::std::uintptr_t rva = 0x215CE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVirtualPositionShadow"; using Fn = Fn_UpdateVirtualPositionShadow; };
    static ::System::Boolean UpdateVirtualPositionShadow(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_UPDATEVIRTUALPOSITIONSHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_UPDATEVIRTUALPOSITIONSHADOW_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveVirtualPositionShadow = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveVirtualPositionShadow { static constexpr ::std::uintptr_t rva = 0x215CE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveVirtualPositionShadow"; using Fn = Fn_RemoveVirtualPositionShadow; };
    static ::System::Boolean RemoveVirtualPositionShadow(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_REMOVEVIRTUALPOSITIONSHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_REMOVEVIRTUALPOSITIONSHADOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BindSelfShadowLight = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_BindSelfShadowLight { static constexpr ::std::uintptr_t rva = 0x215CE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindSelfShadowLight"; using Fn = Fn_BindSelfShadowLight; };
    static ::System::Void BindSelfShadowLight(::UnityEngine::GameObject* a1, ::UnityEngine::Light* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_BINDSELFSHADOWLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_BINDSELFSHADOWLIGHT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideSelfShadowBounds = ::System::Boolean (*)(::UnityEngine::GameObject*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_SetOverrideSelfShadowBounds { static constexpr ::std::uintptr_t rva = 0x215CE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideSelfShadowBounds"; using Fn = Fn_SetOverrideSelfShadowBounds; };
    static ::System::Boolean SetOverrideSelfShadowBounds(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::UnityEngine::Bounds* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETOVERRIDESELFSHADOWBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETOVERRIDESELFSHADOWBOUNDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetVsmSettings = ::UnityEngine::Rendering::VsmSettings (*)(const ::MethodInfo*);
    struct Hook_GetVsmSettings { static constexpr ::std::uintptr_t rva = 0x215CE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVsmSettings"; using Fn = Fn_GetVsmSettings; };
    static ::UnityEngine::Rendering::VsmSettings GetVsmSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_GETVSMSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VsmSettings (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_GETVSMSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetVsmSettings = ::System::Void (*)(::UnityEngine::Rendering::VsmSettings*, const ::MethodInfo*);
    struct Hook_SetVsmSettings { static constexpr ::std::uintptr_t rva = 0x215CE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVsmSettings"; using Fn = Fn_SetVsmSettings; };
    static ::System::Void SetVsmSettings(::UnityEngine::Rendering::VsmSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETVSMSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::VsmSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETVSMSETTINGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsVsmDebug = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsVsmDebug { static constexpr ::std::uintptr_t rva = 0x215CE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVsmDebug"; using Fn = Fn_IsVsmDebug; };
    static ::System::Boolean IsVsmDebug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_ISVSMDEBUG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_ISVSMDEBUG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetVsmCullingMask = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetVsmCullingMask { static constexpr ::std::uintptr_t rva = 0x215CEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVsmCullingMask"; using Fn = Fn_SetVsmCullingMask; };
    static ::System::Void SetVsmCullingMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETVSMCULLINGMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETVSMCULLINGMASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnLoadingFinished = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnLoadingFinished { static constexpr ::std::uintptr_t rva = 0x215CEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadingFinished"; using Fn = Fn_OnLoadingFinished; };
    static ::System::Void OnLoadingFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_ONLOADINGFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_ONLOADINGFINISHED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetPerObjectShadowVolumeExtent = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPerObjectShadowVolumeExtent { static constexpr ::std::uintptr_t rva = 0x215CEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerObjectShadowVolumeExtent"; using Fn = Fn_SetPerObjectShadowVolumeExtent; };
    static ::System::Void SetPerObjectShadowVolumeExtent(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_SETPEROBJECTSHADOWVOLUMEEXTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_SETPEROBJECTSHADOWVOLUMEEXTENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetShadowRuntingSettings_Injected = ::System::Void (*)(::UnityEngine::Rendering::ShadowRuntimeSettings*, const ::MethodInfo*);
    struct Hook_GetShadowRuntingSettings_Injected { static constexpr ::std::uintptr_t rva = 0x215CE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShadowRuntingSettings_Injected"; using Fn = Fn_GetShadowRuntingSettings_Injected; };
    static ::System::Void GetShadowRuntingSettings_Injected(::UnityEngine::Rendering::ShadowRuntimeSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_GETSHADOWRUNTINGSETTINGS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShadowRuntimeSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_GETSHADOWRUNTINGSETTINGS_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVsmSettings_Injected = ::System::Void (*)(::UnityEngine::Rendering::VsmSettings*, const ::MethodInfo*);
    struct Hook_GetVsmSettings_Injected { static constexpr ::std::uintptr_t rva = 0x215CE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVsmSettings_Injected"; using Fn = Fn_GetVsmSettings_Injected; };
    static ::System::Void GetVsmSettings_Injected(::UnityEngine::Rendering::VsmSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADOWUTILS_GETVSMSETTINGS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::VsmSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADOWUTILS_GETVSMSETTINGS_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShadowUtils) == 0x10, "ShadowUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
