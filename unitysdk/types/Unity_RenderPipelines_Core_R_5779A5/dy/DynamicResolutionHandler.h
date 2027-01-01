#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/dy/DynamicResScalePolicyType.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/dy/DynamicResUpscaleFilter.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/dy/DynamicResolutionType.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/gl/GlobalDynamicResolutionSettings.h"

#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x21469900)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21469F60)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x21469880)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_FILTER_OFFSET UNITYSDK_OFFSET(0x21469890)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x214698A0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DEFAULTDYNAMICRESMETHOD_OFFSET UNITYSDK_OFFSET(0x214699E0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_PROCESSSETTINGS_OFFSET UNITYSDK_OFFSET(0x214699F0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETDYNAMICRESSCALER_OFFSET UNITYSDK_OFFSET(0x21469AC0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETCURRENTCAMERAREQUEST_OFFSET UNITYSDK_OFFSET(0x21469B50)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x21469B60)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SOFTWAREDYNAMICRESISENABLED_OFFSET UNITYSDK_OFFSET(0x21469DA0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_HARDWAREDYNAMICRESISENABLED_OFFSET UNITYSDK_OFFSET(0x21469DD0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_REQUESTSHARDWAREDYNAMICRESOLUTION_OFFSET UNITYSDK_OFFSET(0x21469DF0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DYNAMICRESOLUTIONENABLED_OFFSET UNITYSDK_OFFSET(0x21469E10)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_FORCESOFTWAREFALLBACK_OFFSET UNITYSDK_OFFSET(0x21469E40)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETSCALEDSIZE_OFFSET UNITYSDK_OFFSET(0x21469E50)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETCURRENTSCALE_OFFSET UNITYSDK_OFFSET(0x21469F30)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETLASTSCALEDSIZE_OFFSET UNITYSDK_OFFSET(0x21469F50)

namespace UnityEngine::Rendering {
namespace offsets {
struct DynamicResolutionHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37169u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DynamicResMethod = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentFraction = 0x18u;
    static constexpr ::std::size_t kField_m_ForcingRes = 0x1Cu;
    static constexpr ::std::size_t kField_m_Enabled = 0x1Du;
    static constexpr ::std::size_t kField__filter_k_u_BackingField = 0x1Eu;
    static constexpr ::std::size_t kField_m_CurrentCameraRequest = 0x1Fu;
    static constexpr ::std::size_t kField_m_PrevFraction = 0x20u;
    static constexpr ::std::size_t kField_m_PrevHWScaleHeight = 0x24u;
    static constexpr ::std::size_t kField_m_ScalerType = 0x28u;
    static constexpr ::std::size_t kField_m_ForceSoftwareFallback = 0x2Cu;
    static constexpr ::std::size_t kField_type = 0x2Du;
    static constexpr ::std::size_t kField_m_PrevHWScaleWidth = 0x30u;
    static constexpr ::std::size_t kField_m_LastScaledSize = 0x34u;
    static constexpr ::std::size_t kField_m_MaxScreenFraction = 0x3Cu;
    static constexpr ::std::size_t kField_m_MinScreenFraction = 0x40u;
    static constexpr ::std::size_t kField_cachedOriginalSize = 0x44u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x3B950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21469900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21469F60u;
    static constexpr ::std::uintptr_t kRva_get_filter = 0x21469880u;
    static constexpr ::std::uintptr_t kRva_set_filter = 0x21469890u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x214698A0u;
    static constexpr ::std::uintptr_t kRva_DefaultDynamicResMethod = 0x214699E0u;
    static constexpr ::std::uintptr_t kRva_ProcessSettings = 0x214699F0u;
    static constexpr ::std::uintptr_t kRva_SetDynamicResScaler = 0x21469AC0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentCameraRequest = 0x21469B50u;
    static constexpr ::std::uintptr_t kRva_Update = 0x21469B60u;
    static constexpr ::std::uintptr_t kRva_SoftwareDynamicResIsEnabled = 0x21469DA0u;
    static constexpr ::std::uintptr_t kRva_HardwareDynamicResIsEnabled = 0x21469DD0u;
    static constexpr ::std::uintptr_t kRva_RequestsHardwareDynamicResolution = 0x21469DF0u;
    static constexpr ::std::uintptr_t kRva_DynamicResolutionEnabled = 0x21469E10u;
    static constexpr ::std::uintptr_t kRva_ForceSoftwareFallback = 0x21469E40u;
    static constexpr ::std::uintptr_t kRva_GetScaledSize = 0x21469E50u;
    static constexpr ::std::uintptr_t kRva_GetCurrentScale = 0x21469F30u;
    static constexpr ::std::uintptr_t kRva_GetLastScaledSize = 0x21469F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicResolutionHandler_TypeDefinitionIndex = 37169u;
#pragma pack(push, 1)
class DynamicResolutionHandler : public ::Il2CppObject {
public:
    using u_u_O = ::UnityEngine::Rendering::DynamicResolutionHandler__u_u_O;
    ::UnityEngine::Rendering::PerformDynamicRes* m_DynamicResMethod; // 0x10
    ::System::Single m_CurrentFraction; // 0x18
    ::System::Boolean m_ForcingRes; // 0x1C
    ::System::Boolean m_Enabled; // 0x1D
    ::UnityEngine::Rendering::DynamicResUpscaleFilter _filter_k_u_BackingField; // 0x1E
    ::System::Boolean m_CurrentCameraRequest; // 0x1F
    ::System::Single m_PrevFraction; // 0x20
    ::System::Single m_PrevHWScaleHeight; // 0x24
    ::UnityEngine::Rendering::DynamicResScalePolicyType m_ScalerType; // 0x28
    ::System::Boolean m_ForceSoftwareFallback; // 0x2C
    ::UnityEngine::Rendering::DynamicResolutionType type; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Single m_PrevHWScaleWidth; // 0x30
    ::UnityEngine::Vector2Int m_LastScaledSize; // 0x34
    ::System::Single m_MaxScreenFraction; // 0x3C
    ::System::Single m_MinScreenFraction; // 0x40
    ::UnityEngine::Vector2Int cachedOriginalSize; // 0x44
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::DynamicResolutionHandler** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::DynamicResolutionHandler**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicResolutionHandler_TypeDefinitionIndex, 0x3B950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21469900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21469F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_filter = ::UnityEngine::Rendering::DynamicResUpscaleFilter (*)(void*, const ::MethodInfo*);
    struct Hook_get_filter { static constexpr ::std::uintptr_t rva = 0x21469880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_filter"; using Fn = Fn_get_filter; };
    ::UnityEngine::Rendering::DynamicResUpscaleFilter get_filter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DynamicResUpscaleFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_FILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_filter = ::System::Void (*)(void*, ::UnityEngine::Rendering::DynamicResUpscaleFilter, const ::MethodInfo*);
    struct Hook_set_filter { static constexpr ::std::uintptr_t rva = 0x21469890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_filter"; using Fn = Fn_set_filter; };
    ::System::Void set_filter(::UnityEngine::Rendering::DynamicResUpscaleFilter a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_FILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DynamicResUpscaleFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_FILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::Rendering::DynamicResolutionHandler* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x214698A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::Rendering::DynamicResolutionHandler* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DynamicResolutionHandler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DefaultDynamicResMethod = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_DefaultDynamicResMethod { static constexpr ::std::uintptr_t rva = 0x214699E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultDynamicResMethod"; using Fn = Fn_DefaultDynamicResMethod; };
    static ::System::Single DefaultDynamicResMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DEFAULTDYNAMICRESMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DEFAULTDYNAMICRESMETHOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ProcessSettings = ::System::Void (*)(void*, ::UnityEngine::Rendering::GlobalDynamicResolutionSettings, const ::MethodInfo*);
    struct Hook_ProcessSettings { static constexpr ::std::uintptr_t rva = 0x214699F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessSettings"; using Fn = Fn_ProcessSettings; };
    ::System::Void ProcessSettings(::UnityEngine::Rendering::GlobalDynamicResolutionSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_PROCESSSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::GlobalDynamicResolutionSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_PROCESSSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDynamicResScaler = ::System::Void (*)(::UnityEngine::Rendering::PerformDynamicRes*, ::UnityEngine::Rendering::DynamicResScalePolicyType, const ::MethodInfo*);
    struct Hook_SetDynamicResScaler { static constexpr ::std::uintptr_t rva = 0x21469AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDynamicResScaler"; using Fn = Fn_SetDynamicResScaler; };
    static ::System::Void SetDynamicResScaler(::UnityEngine::Rendering::PerformDynamicRes* a1, ::UnityEngine::Rendering::DynamicResScalePolicyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETDYNAMICRESSCALER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::PerformDynamicRes*, ::UnityEngine::Rendering::DynamicResScalePolicyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETDYNAMICRESSCALER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCurrentCameraRequest = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrentCameraRequest { static constexpr ::std::uintptr_t rva = 0x21469B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentCameraRequest"; using Fn = Fn_SetCurrentCameraRequest; };
    ::System::Void SetCurrentCameraRequest(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETCURRENTCAMERAREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETCURRENTCAMERAREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::UnityEngine::Rendering::GlobalDynamicResolutionSettings, ::System::Action*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21469B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::UnityEngine::Rendering::GlobalDynamicResolutionSettings a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::GlobalDynamicResolutionSettings, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SoftwareDynamicResIsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SoftwareDynamicResIsEnabled { static constexpr ::std::uintptr_t rva = 0x21469DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SoftwareDynamicResIsEnabled"; using Fn = Fn_SoftwareDynamicResIsEnabled; };
    ::System::Boolean SoftwareDynamicResIsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SOFTWAREDYNAMICRESISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SOFTWAREDYNAMICRESISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HardwareDynamicResIsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HardwareDynamicResIsEnabled { static constexpr ::std::uintptr_t rva = 0x21469DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HardwareDynamicResIsEnabled"; using Fn = Fn_HardwareDynamicResIsEnabled; };
    ::System::Boolean HardwareDynamicResIsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_HARDWAREDYNAMICRESISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_HARDWAREDYNAMICRESISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestsHardwareDynamicResolution = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RequestsHardwareDynamicResolution { static constexpr ::std::uintptr_t rva = 0x21469DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestsHardwareDynamicResolution"; using Fn = Fn_RequestsHardwareDynamicResolution; };
    ::System::Boolean RequestsHardwareDynamicResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_REQUESTSHARDWAREDYNAMICRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_REQUESTSHARDWAREDYNAMICRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DynamicResolutionEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DynamicResolutionEnabled { static constexpr ::std::uintptr_t rva = 0x21469E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DynamicResolutionEnabled"; using Fn = Fn_DynamicResolutionEnabled; };
    ::System::Boolean DynamicResolutionEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DYNAMICRESOLUTIONENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DYNAMICRESOLUTIONENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceSoftwareFallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSoftwareFallback { static constexpr ::std::uintptr_t rva = 0x21469E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSoftwareFallback"; using Fn = Fn_ForceSoftwareFallback; };
    ::System::Void ForceSoftwareFallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_FORCESOFTWAREFALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_FORCESOFTWAREFALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScaledSize = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_GetScaledSize { static constexpr ::std::uintptr_t rva = 0x21469E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaledSize"; using Fn = Fn_GetScaledSize; };
    ::UnityEngine::Vector2Int GetScaledSize(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETSCALEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETSCALEDSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentScale { static constexpr ::std::uintptr_t rva = 0x21469F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentScale"; using Fn = Fn_GetCurrentScale; };
    ::System::Single GetCurrentScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETCURRENTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETCURRENTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastScaledSize = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastScaledSize { static constexpr ::std::uintptr_t rva = 0x21469F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastScaledSize"; using Fn = Fn_GetLastScaledSize; };
    ::UnityEngine::Vector2Int GetLastScaledSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETLASTSCALEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETLASTSCALEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicResolutionHandler) == 0x50, "DynamicResolutionHandler size mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_DynamicResMethod) == 0x10, "DynamicResolutionHandler.m_DynamicResMethod offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_CurrentFraction) == 0x18, "DynamicResolutionHandler.m_CurrentFraction offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_ForcingRes) == 0x1C, "DynamicResolutionHandler.m_ForcingRes offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_Enabled) == 0x1D, "DynamicResolutionHandler.m_Enabled offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, _filter_k_u_BackingField) == 0x1E, "DynamicResolutionHandler._filter_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_CurrentCameraRequest) == 0x1F, "DynamicResolutionHandler.m_CurrentCameraRequest offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_PrevFraction) == 0x20, "DynamicResolutionHandler.m_PrevFraction offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_PrevHWScaleHeight) == 0x24, "DynamicResolutionHandler.m_PrevHWScaleHeight offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_ScalerType) == 0x28, "DynamicResolutionHandler.m_ScalerType offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_ForceSoftwareFallback) == 0x2C, "DynamicResolutionHandler.m_ForceSoftwareFallback offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, type) == 0x2D, "DynamicResolutionHandler.type offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_PrevHWScaleWidth) == 0x30, "DynamicResolutionHandler.m_PrevHWScaleWidth offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_LastScaledSize) == 0x34, "DynamicResolutionHandler.m_LastScaledSize offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_MaxScreenFraction) == 0x3C, "DynamicResolutionHandler.m_MaxScreenFraction offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, m_MinScreenFraction) == 0x40, "DynamicResolutionHandler.m_MinScreenFraction offset mismatch");
static_assert(offsetof(DynamicResolutionHandler, cachedOriginalSize) == 0x44, "DynamicResolutionHandler.cachedOriginalSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
