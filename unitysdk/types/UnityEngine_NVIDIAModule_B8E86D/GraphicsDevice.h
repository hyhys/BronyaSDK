#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x21618F40)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2161A660)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x216191D0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x21619400)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21619520)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INSERTEVENTCALL_OFFSET UNITYSDK_OFFSET(0x216195F0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INTERNALCREATE_OFFSET UNITYSDK_OFFSET(0x21619890)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATESETTEXTUREUSERDATA_OFFSET UNITYSDK_OFFSET(0x21619A90)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x21619AB0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATEGRAPHICSDEVICE_OFFSET UNITYSDK_OFFSET(0x21619C70)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0x21619CC0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x21619CF0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_ISFEATUREAVAILABLE_OFFSET UNITYSDK_OFFSET(0x21619E10)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATEFEATURE_OFFSET UNITYSDK_OFFSET(0x21619F30)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_DESTROYFEATURE_OFFSET UNITYSDK_OFFSET(0x2161A2F0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_EXECUTEDLSS_OFFSET UNITYSDK_OFFSET(0x2161A3B0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GETOPTIMALSETTINGS_OFFSET UNITYSDK_OFFSET(0x2161A500)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_INITAPI_OFFSET UNITYSDK_OFFSET(0x21619380)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_SHUTDOWNAPI_OFFSET UNITYSDK_OFFSET(0x216194A0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_ISFEATUREAVAILABLE_OFFSET UNITYSDK_OFFSET(0x21619EB0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETOPTIMALSETTINGS_OFFSET UNITYSDK_OFFSET(0x2161A5D0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETRENDEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x21619790)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETSETTEXTUREEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x21619BF0)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_CREATEFEATURESLOT_OFFSET UNITYSDK_OFFSET(0x2161A270)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETDEVICEVERSION_OFFSET UNITYSDK_OFFSET(0x21619D90)
#define UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETBASEEVENTID_OFFSET UNITYSDK_OFFSET(0x21619810)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct GraphicsDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5052u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitDeviceContext = 0x10u;
    static constexpr ::std::size_t kField_s_ContextObjectPool = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_DefaultAppDir = 0x1D0u;
    static constexpr ::std::uint32_t kStatic_sGraphicsDeviceInstance = 0x1D8u;
    static constexpr ::std::uint32_t kStatic_s_DefaultProjectID = 0x1E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21618F40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2161A660u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x216191D0u;
    static constexpr ::std::uintptr_t kRva_Shutdown = 0x21619400u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21619520u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_InsertEventCall = 0x216195F0u;
    static constexpr ::std::uintptr_t kRva_InternalCreate = 0x21619890u;
    static constexpr ::std::uintptr_t kRva_CreateSetTextureUserData = 0x21619A90u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x21619AB0u;
    static constexpr ::std::uintptr_t kRva_CreateGraphicsDevice = 0x21619C70u;
    static constexpr ::std::uintptr_t kRva_get_device = 0x21619CC0u;
    static constexpr ::std::uintptr_t kRva_get_version = 0x21619CF0u;
    static constexpr ::std::uintptr_t kRva_IsFeatureAvailable = 0x21619E10u;
    static constexpr ::std::uintptr_t kRva_CreateFeature = 0x21619F30u;
    static constexpr ::std::uintptr_t kRva_DestroyFeature = 0x2161A2F0u;
    static constexpr ::std::uintptr_t kRva_ExecuteDLSS = 0x2161A3B0u;
    static constexpr ::std::uintptr_t kRva_GetOptimalSettings = 0x2161A500u;
    static constexpr ::std::uintptr_t kRva_NVUP_InitApi = 0x21619380u;
    static constexpr ::std::uintptr_t kRva_NVUP_ShutdownApi = 0x216194A0u;
    static constexpr ::std::uintptr_t kRva_NVUP_IsFeatureAvailable = 0x21619EB0u;
    static constexpr ::std::uintptr_t kRva_NVUP_GetOptimalSettings = 0x2161A5D0u;
    static constexpr ::std::uintptr_t kRva_NVUP_GetRenderEventCallback = 0x21619790u;
    static constexpr ::std::uintptr_t kRva_NVUP_GetSetTextureEventCallback = 0x21619BF0u;
    static constexpr ::std::uintptr_t kRva_NVUP_CreateFeatureSlot = 0x2161A270u;
    static constexpr ::std::uintptr_t kRva_NVUP_GetDeviceVersion = 0x21619D90u;
    static constexpr ::std::uintptr_t kRva_NVUP_GetBaseEventId = 0x21619810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicsDevice_TypeDefinitionIndex = 5052u;
#pragma pack(push, 1)
class GraphicsDevice : public ::Il2CppObject {
public:
    ::UnityEngine::NVIDIA::InitDeviceContext* m_InitDeviceContext; // 0x10
    ::Il2CppObject* s_ContextObjectPool; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_s_DefaultAppDir() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicsDevice_TypeDefinitionIndex, 0x1D0u));
    }
    [[nodiscard]] static ::UnityEngine::NVIDIA::GraphicsDevice** StaticGet_sGraphicsDeviceInstance() noexcept {
        return reinterpret_cast<::UnityEngine::NVIDIA::GraphicsDevice**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicsDevice_TypeDefinitionIndex, 0x1D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_s_DefaultProjectID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicsDevice_TypeDefinitionIndex, 0x1E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21618F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2161A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x216191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Boolean Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INITIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Shutdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Shutdown { static constexpr ::std::uintptr_t rva = 0x21619400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shutdown"; using Fn = Fn_Shutdown; };
    ::System::Void Shutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_SHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_SHUTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21619520u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_InsertEventCall = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::PluginEvent, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_InsertEventCall { static constexpr ::std::uintptr_t rva = 0x216195F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertEventCall"; using Fn = Fn_InsertEventCall; };
    ::System::Void InsertEventCall(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::NVIDIA::PluginEvent a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INSERTEVENTCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::PluginEvent, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INSERTEVENTCALL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalCreate = ::UnityEngine::NVIDIA::GraphicsDevice* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InternalCreate { static constexpr ::std::uintptr_t rva = 0x21619890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCreate"; using Fn = Fn_InternalCreate; };
    static ::UnityEngine::NVIDIA::GraphicsDevice* InternalCreate(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INTERNALCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NVIDIA::GraphicsDevice* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_INTERNALCREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateSetTextureUserData = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSetTextureUserData { static constexpr ::std::uintptr_t rva = 0x21619A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSetTextureUserData"; using Fn = Fn_CreateSetTextureUserData; };
    static ::System::Int32 CreateSetTextureUserData(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATESETTEXTUREUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATESETTEXTUREUSERDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::DLSSContext*, ::UnityEngine::NVIDIA::DLSSCommandExecutionData__Textures, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x21619AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::NVIDIA::DLSSContext* a2, ::UnityEngine::NVIDIA::DLSSCommandExecutionData__Textures a3, ::UnityEngine::Texture* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::DLSSContext*, ::UnityEngine::NVIDIA::DLSSCommandExecutionData__Textures, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateGraphicsDevice = ::UnityEngine::NVIDIA::GraphicsDevice* (*)(const ::MethodInfo*);
    struct Hook_CreateGraphicsDevice { static constexpr ::std::uintptr_t rva = 0x21619C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGraphicsDevice"; using Fn = Fn_CreateGraphicsDevice; };
    static ::UnityEngine::NVIDIA::GraphicsDevice* CreateGraphicsDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATEGRAPHICSDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NVIDIA::GraphicsDevice* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATEGRAPHICSDEVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_device = ::UnityEngine::NVIDIA::GraphicsDevice* (*)(const ::MethodInfo*);
    struct Hook_get_device { static constexpr ::std::uintptr_t rva = 0x21619CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_device"; using Fn = Fn_get_device; };
    static ::UnityEngine::NVIDIA::GraphicsDevice* get_device(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GET_DEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NVIDIA::GraphicsDevice* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GET_DEVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_version = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_version { static constexpr ::std::uintptr_t rva = 0x21619CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_version"; using Fn = Fn_get_version; };
    static ::System::UInt32 get_version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GET_VERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFeatureAvailable = ::System::Boolean (*)(void*, ::UnityEngine::NVIDIA::GraphicsDeviceFeature, const ::MethodInfo*);
    struct Hook_IsFeatureAvailable { static constexpr ::std::uintptr_t rva = 0x21619E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFeatureAvailable"; using Fn = Fn_IsFeatureAvailable; };
    ::System::Boolean IsFeatureAvailable(::UnityEngine::NVIDIA::GraphicsDeviceFeature a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_ISFEATUREAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::NVIDIA::GraphicsDeviceFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_ISFEATUREAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFeature = ::UnityEngine::NVIDIA::DLSSContext* (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::DLSSCommandInitializationData*, const ::MethodInfo*);
    struct Hook_CreateFeature { static constexpr ::std::uintptr_t rva = 0x21619F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFeature"; using Fn = Fn_CreateFeature; };
    ::UnityEngine::NVIDIA::DLSSContext* CreateFeature(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::NVIDIA::DLSSCommandInitializationData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATEFEATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NVIDIA::DLSSContext* (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::DLSSCommandInitializationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_CREATEFEATURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestroyFeature = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::DLSSContext*, const ::MethodInfo*);
    struct Hook_DestroyFeature { static constexpr ::std::uintptr_t rva = 0x2161A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyFeature"; using Fn = Fn_DestroyFeature; };
    ::System::Void DestroyFeature(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::NVIDIA::DLSSContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_DESTROYFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::DLSSContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_DESTROYFEATURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExecuteDLSS = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::DLSSContext*, ::UnityEngine::NVIDIA::DLSSTextureTable*, const ::MethodInfo*);
    struct Hook_ExecuteDLSS { static constexpr ::std::uintptr_t rva = 0x2161A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteDLSS"; using Fn = Fn_ExecuteDLSS; };
    ::System::Void ExecuteDLSS(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::NVIDIA::DLSSContext* a2, ::UnityEngine::NVIDIA::DLSSTextureTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_EXECUTEDLSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::NVIDIA::DLSSContext*, ::UnityEngine::NVIDIA::DLSSTextureTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_EXECUTEDLSS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOptimalSettings = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::NVIDIA::DLSSQuality, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData*, const ::MethodInfo*);
    struct Hook_GetOptimalSettings { static constexpr ::std::uintptr_t rva = 0x2161A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptimalSettings"; using Fn = Fn_GetOptimalSettings; };
    ::System::Boolean GetOptimalSettings(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::NVIDIA::DLSSQuality a3, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GETOPTIMALSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::NVIDIA::DLSSQuality, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_GETOPTIMALSETTINGS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NVUP_InitApi = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_NVUP_InitApi { static constexpr ::std::uintptr_t rva = 0x21619380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_InitApi"; using Fn = Fn_NVUP_InitApi; };
    static ::System::Boolean NVUP_InitApi(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_INITAPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_INITAPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NVUP_ShutdownApi = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NVUP_ShutdownApi { static constexpr ::std::uintptr_t rva = 0x216194A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_ShutdownApi"; using Fn = Fn_NVUP_ShutdownApi; };
    static ::System::Void NVUP_ShutdownApi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_SHUTDOWNAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_SHUTDOWNAPI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NVUP_IsFeatureAvailable = ::System::Boolean (*)(::UnityEngine::NVIDIA::GraphicsDeviceFeature, const ::MethodInfo*);
    struct Hook_NVUP_IsFeatureAvailable { static constexpr ::std::uintptr_t rva = 0x21619EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_IsFeatureAvailable"; using Fn = Fn_NVUP_IsFeatureAvailable; };
    static ::System::Boolean NVUP_IsFeatureAvailable(::UnityEngine::NVIDIA::GraphicsDeviceFeature a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_ISFEATUREAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::NVIDIA::GraphicsDeviceFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_ISFEATUREAVAILABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NVUP_GetOptimalSettings = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::NVIDIA::DLSSQuality, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData*, const ::MethodInfo*);
    struct Hook_NVUP_GetOptimalSettings { static constexpr ::std::uintptr_t rva = 0x2161A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_GetOptimalSettings"; using Fn = Fn_NVUP_GetOptimalSettings; };
    static ::System::Boolean NVUP_GetOptimalSettings(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::NVIDIA::DLSSQuality a3, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETOPTIMALSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::NVIDIA::DLSSQuality, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETOPTIMALSETTINGS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NVUP_GetRenderEventCallback = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_NVUP_GetRenderEventCallback { static constexpr ::std::uintptr_t rva = 0x21619790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_GetRenderEventCallback"; using Fn = Fn_NVUP_GetRenderEventCallback; };
    static ::System::IntPtr NVUP_GetRenderEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETRENDEREVENTCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETRENDEREVENTCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NVUP_GetSetTextureEventCallback = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_NVUP_GetSetTextureEventCallback { static constexpr ::std::uintptr_t rva = 0x21619BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_GetSetTextureEventCallback"; using Fn = Fn_NVUP_GetSetTextureEventCallback; };
    static ::System::IntPtr NVUP_GetSetTextureEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETSETTEXTUREEVENTCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETSETTEXTUREEVENTCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NVUP_CreateFeatureSlot = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_NVUP_CreateFeatureSlot { static constexpr ::std::uintptr_t rva = 0x2161A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_CreateFeatureSlot"; using Fn = Fn_NVUP_CreateFeatureSlot; };
    static ::System::UInt32 NVUP_CreateFeatureSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_CREATEFEATURESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_CREATEFEATURESLOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NVUP_GetDeviceVersion = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_NVUP_GetDeviceVersion { static constexpr ::std::uintptr_t rva = 0x21619D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_GetDeviceVersion"; using Fn = Fn_NVUP_GetDeviceVersion; };
    static ::System::UInt32 NVUP_GetDeviceVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETDEVICEVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETDEVICEVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NVUP_GetBaseEventId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_NVUP_GetBaseEventId { static constexpr ::std::uintptr_t rva = 0x21619810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NVUP_GetBaseEventId"; using Fn = Fn_NVUP_GetBaseEventId; };
    static ::System::Int32 NVUP_GetBaseEventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETBASEEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_GRAPHICSDEVICE_NVUP_GETBASEEVENTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicsDevice) == 0x20, "GraphicsDevice size mismatch");
static_assert(offsetof(GraphicsDevice, m_InitDeviceContext) == 0x10, "GraphicsDevice.m_InitDeviceContext offset mismatch");
static_assert(offsetof(GraphicsDevice, s_ContextObjectPool) == 0x18, "GraphicsDevice.s_ContextObjectPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
