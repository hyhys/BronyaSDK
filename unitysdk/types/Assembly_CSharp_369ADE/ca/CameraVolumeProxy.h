#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CAMERAVOLUMEPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD5020)
#define RPG_CLIENT_CAMERAVOLUMEPROXY_INITUI3DCAMERAVOLUMEPROXY_OFFSET UNITYSDK_OFFSET(0xDBD5070)
#define RPG_CLIENT_CAMERAVOLUMEPROXY_SETCUSTOMRELEASEACTION_OFFSET UNITYSDK_OFFSET(0xDBD5440)
#define RPG_CLIENT_CAMERAVOLUMEPROXY_RELEASE_OFFSET UNITYSDK_OFFSET(0xDBD5490)
#define RPG_CLIENT_CAMERAVOLUMEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xDBD57D0)
#define RPG_CLIENT_CAMERAVOLUMEPROXY_TICKCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xDBD5840)
#define RPG_CLIENT_CAMERAVOLUMEPROXY_INITPROXIES_OFFSET UNITYSDK_OFFSET(0xDBD50F0)
#define RPG_CLIENT_CAMERAVOLUMEPROXY_RELEASEPROXIES_OFFSET UNITYSDK_OFFSET(0xDBD5510)
#define RPG_CLIENT_CAMERAVOLUMEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDBD5B00)

namespace RPG::Client {
namespace offsets {
struct CameraVolumeProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76355u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Volume = 0x18u;
    static constexpr ::std::size_t kField_m_CustomReleaseAction = 0x20u;
    static constexpr ::std::size_t kField_m_ComponentProxies = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD5020u;
    static constexpr ::std::uintptr_t kRva_InitUI3DCameraVolumeProxy = 0xDBD5070u;
    static constexpr ::std::uintptr_t kRva_SetCustomReleaseAction = 0xDBD5440u;
    static constexpr ::std::uintptr_t kRva_Release = 0xDBD5490u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDBD57D0u;
    static constexpr ::std::uintptr_t kRva_m_TickComponents = 0xDBD5840u;
    static constexpr ::std::uintptr_t kRva_m_InitProxies = 0xDBD50F0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseProxies = 0xDBD5510u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDBD5B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraVolumeProxy_TypeDefinitionIndex = 76355u;
#pragma pack(push, 1)
class CameraVolumeProxy : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rendering::Volume* m_Volume; // 0x18
    ::System::Action* m_CustomReleaseAction; // 0x20
    ::Il2CppList<::EMECDKHFJLI*>* m_ComponentProxies; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitUI3DCameraVolumeProxy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitUI3DCameraVolumeProxy { static constexpr ::std::uintptr_t rva = 0xDBD5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitUI3DCameraVolumeProxy"; using Fn = Fn_InitUI3DCameraVolumeProxy; };
    ::System::Void InitUI3DCameraVolumeProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_INITUI3DCAMERAVOLUMEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_INITUI3DCAMERAVOLUMEPROXY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCustomReleaseAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetCustomReleaseAction { static constexpr ::std::uintptr_t rva = 0xDBD5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomReleaseAction"; using Fn = Fn_SetCustomReleaseAction; };
    ::System::Void SetCustomReleaseAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_SETCUSTOMRELEASEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_SETCUSTOMRELEASEACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xDBD5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDBD57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickComponents = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickComponents { static constexpr ::std::uintptr_t rva = 0xDBD5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickComponents"; using Fn = Fn_m_TickComponents; };
    ::System::Void m_TickComponents(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_TICKCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_TICKCOMPONENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitProxies = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitProxies { static constexpr ::std::uintptr_t rva = 0xDBD50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitProxies"; using Fn = Fn_m_InitProxies; };
    ::System::Void m_InitProxies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_INITPROXIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_INITPROXIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseProxies = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseProxies { static constexpr ::std::uintptr_t rva = 0xDBD5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseProxies"; using Fn = Fn_m_ReleaseProxies; };
    ::System::Void m_ReleaseProxies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_RELEASEPROXIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_RELEASEPROXIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDBD5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAVOLUMEPROXY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAVOLUMEPROXY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraVolumeProxy) == 0x30, "CameraVolumeProxy size mismatch");
static_assert(offsetof(CameraVolumeProxy, m_Volume) == 0x18, "CameraVolumeProxy.m_Volume offset mismatch");
static_assert(offsetof(CameraVolumeProxy, m_CustomReleaseAction) == 0x20, "CameraVolumeProxy.m_CustomReleaseAction offset mismatch");
static_assert(offsetof(CameraVolumeProxy, m_ComponentProxies) == 0x28, "CameraVolumeProxy.m_ComponentProxies offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
