#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"

#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21487EB0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2148AF10)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x21485940)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_STACK_OFFSET UNITYSDK_OFFSET(0x21487CB0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_STACK_OFFSET UNITYSDK_OFFSET(0x21487CC0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_BASECOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0x21487CD0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_BASECOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0x21487CE0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_ISANYENABLE_OFFSET UNITYSDK_OFFSET(0x21487CF0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_ISANYENABLE_OFFSET UNITYSDK_OFFSET(0x21487D00)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_CURRENTVOLUME_OFFSET UNITYSDK_OFFSET(0x21487D10)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_CURRENTVOLUME_OFFSET UNITYSDK_OFFSET(0x21487D40)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_CURRENTPROXY_OFFSET UNITYSDK_OFFSET(0x21487D80)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_MAINVOLUME_OFFSET UNITYSDK_OFFSET(0x21487DE0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_MAINVOLUME_OFFSET UNITYSDK_OFFSET(0x21487E10)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_MAINPROXY_OFFSET UNITYSDK_OFFSET(0x21487E50)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x21487FB0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CREATESTACK_OFFSET UNITYSDK_OFFSET(0x214896F0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_DESTROYSTACK_OFFSET UNITYSDK_OFFSET(0x21489730)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GRABALLBASETYPES_OFFSET UNITYSDK_OFFSET(0x214898C0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_RELOADBASETYPES_OFFSET UNITYSDK_OFFSET(0x214881E0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x214859A0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x21485B80)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x21489A50)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATECURRENTVOLUME_OFFSET UNITYSDK_OFFSET(0x214898D0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_OVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0x21489F80)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_REPLACEDATA_OFFSET UNITYSDK_OFFSET(0x2148A250)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKBASETYPES_OFFSET UNITYSDK_OFFSET(0x2148A850)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKSTACK_OFFSET UNITYSDK_OFFSET(0x2148A8C0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x2148AC70)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0x2148AC80)

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37305u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__baseComponentTypes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__stack_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Volumes = 0x20u;
    static constexpr ::std::size_t kField_m_ComponentsDefaultState = 0x28u;
    static constexpr ::std::size_t kField_m_IsAnyEnable_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_MainVolume_k_u_BackingField = 0x21800u;
    static constexpr ::std::uint32_t kStatic_m_CurrentVolume_k_u_BackingField = 0x21808u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x21810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21487EB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2148AF10u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x21485940u;
    static constexpr ::std::uintptr_t kRva_get_stack = 0x21487CB0u;
    static constexpr ::std::uintptr_t kRva_set_stack = 0x21487CC0u;
    static constexpr ::std::uintptr_t kRva_get_baseComponentTypes = 0x21487CD0u;
    static constexpr ::std::uintptr_t kRva_set_baseComponentTypes = 0x21487CE0u;
    static constexpr ::std::uintptr_t kRva_get_IsAnyEnable = 0x21487CF0u;
    static constexpr ::std::uintptr_t kRva_set_IsAnyEnable = 0x21487D00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentVolume = 0x21487D10u;
    static constexpr ::std::uintptr_t kRva_set_CurrentVolume = 0x21487D40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProxy = 0x21487D80u;
    static constexpr ::std::uintptr_t kRva_get_MainVolume = 0x21487DE0u;
    static constexpr ::std::uintptr_t kRva_set_MainVolume = 0x21487E10u;
    static constexpr ::std::uintptr_t kRva_get_MainProxy = 0x21487E50u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21487FB0u;
    static constexpr ::std::uintptr_t kRva_CreateStack = 0x214896F0u;
    static constexpr ::std::uintptr_t kRva_DestroyStack = 0x21489730u;
    static constexpr ::std::uintptr_t kRva_GrabAllBaseTypes = 0x214898C0u;
    static constexpr ::std::uintptr_t kRva_ReloadBaseTypes = 0x214881E0u;
    static constexpr ::std::uintptr_t kRva_Register = 0x214859A0u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x21485B80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21489A50u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentVolume = 0x214898D0u;
    static constexpr ::std::uintptr_t kRva_OverrideData = 0x21489F80u;
    static constexpr ::std::uintptr_t kRva_ReplaceData = 0x2148A250u;
    static constexpr ::std::uintptr_t kRva_CheckBaseTypes = 0x2148A850u;
    static constexpr ::std::uintptr_t kRva_CheckStack = 0x2148A8C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x2148AC70u;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0x2148AC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeManager_TypeDefinitionIndex = 37305u;
#pragma pack(push, 1)
class VolumeManager : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Rendering::VolumeManager__u_u_c;
    ::Il2CppObject* _baseComponentTypes_k_u_BackingField; // 0x10
    ::UnityEngine::Rendering::VolumeStack* _stack_k_u_BackingField; // 0x18
    ::Il2CppList<::UnityEngine::Rendering::Volume*>* m_Volumes; // 0x20
    ::Il2CppList<::UnityEngine::Rendering::VolumeComponent*>* m_ComponentsDefaultState; // 0x28
    ::System::Boolean m_IsAnyEnable_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::Volume** StaticGet_m_MainVolume_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::Volume**>(::Il2CppClass::GetStaticFieldFromIndex(VolumeManager_TypeDefinitionIndex, 0x21800u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::Volume** StaticGet_m_CurrentVolume_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::Volume**>(::Il2CppClass::GetStaticFieldFromIndex(VolumeManager_TypeDefinitionIndex, 0x21808u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VolumeManager_TypeDefinitionIndex, 0x21810u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21487EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2148AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::Rendering::VolumeManager* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x21485940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::Rendering::VolumeManager* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_stack = ::UnityEngine::Rendering::VolumeStack* (*)(void*, const ::MethodInfo*);
    struct Hook_get_stack { static constexpr ::std::uintptr_t rva = 0x21487CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stack"; using Fn = Fn_get_stack; };
    ::UnityEngine::Rendering::VolumeStack* get_stack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_STACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeStack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_STACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stack = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, const ::MethodInfo*);
    struct Hook_set_stack { static constexpr ::std::uintptr_t rva = 0x21487CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stack"; using Fn = Fn_set_stack; };
    ::System::Void set_stack(::UnityEngine::Rendering::VolumeStack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_STACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_STACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_baseComponentTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_baseComponentTypes { static constexpr ::std::uintptr_t rva = 0x21487CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_baseComponentTypes"; using Fn = Fn_get_baseComponentTypes; };
    ::Il2CppObject* get_baseComponentTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_BASECOMPONENTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_BASECOMPONENTTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_baseComponentTypes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_baseComponentTypes { static constexpr ::std::uintptr_t rva = 0x21487CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_baseComponentTypes"; using Fn = Fn_set_baseComponentTypes; };
    ::System::Void set_baseComponentTypes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_BASECOMPONENTTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_BASECOMPONENTTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAnyEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnyEnable { static constexpr ::std::uintptr_t rva = 0x21487CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAnyEnable"; using Fn = Fn_get_IsAnyEnable; };
    ::System::Boolean get_IsAnyEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_ISANYENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_ISANYENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAnyEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAnyEnable { static constexpr ::std::uintptr_t rva = 0x21487D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAnyEnable"; using Fn = Fn_set_IsAnyEnable; };
    ::System::Void set_IsAnyEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_ISANYENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_ISANYENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentVolume = ::UnityEngine::Rendering::Volume* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentVolume { static constexpr ::std::uintptr_t rva = 0x21487D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentVolume"; using Fn = Fn_get_CurrentVolume; };
    static ::UnityEngine::Rendering::Volume* get_CurrentVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_CURRENTVOLUME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::Volume* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_CURRENTVOLUME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentVolume = ::System::Void (*)(::UnityEngine::Rendering::Volume*, const ::MethodInfo*);
    struct Hook_set_CurrentVolume { static constexpr ::std::uintptr_t rva = 0x21487D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentVolume"; using Fn = Fn_set_CurrentVolume; };
    static ::System::Void set_CurrentVolume(::UnityEngine::Rendering::Volume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_CURRENTVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::Volume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_CURRENTVOLUME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentProxy = ::UnityEngine::Rendering::VolumeProxy* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentProxy { static constexpr ::std::uintptr_t rva = 0x21487D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProxy"; using Fn = Fn_get_CurrentProxy; };
    static ::UnityEngine::Rendering::VolumeProxy* get_CurrentProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_CURRENTPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_CURRENTPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MainVolume = ::UnityEngine::Rendering::Volume* (*)(const ::MethodInfo*);
    struct Hook_get_MainVolume { static constexpr ::std::uintptr_t rva = 0x21487DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainVolume"; using Fn = Fn_get_MainVolume; };
    static ::UnityEngine::Rendering::Volume* get_MainVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_MAINVOLUME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::Volume* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_MAINVOLUME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_MainVolume = ::System::Void (*)(::UnityEngine::Rendering::Volume*, const ::MethodInfo*);
    struct Hook_set_MainVolume { static constexpr ::std::uintptr_t rva = 0x21487E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainVolume"; using Fn = Fn_set_MainVolume; };
    static ::System::Void set_MainVolume(::UnityEngine::Rendering::Volume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_MAINVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::Volume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_MAINVOLUME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MainProxy = ::UnityEngine::Rendering::VolumeProxy* (*)(const ::MethodInfo*);
    struct Hook_get_MainProxy { static constexpr ::std::uintptr_t rva = 0x21487E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainProxy"; using Fn = Fn_get_MainProxy; };
    static ::UnityEngine::Rendering::VolumeProxy* get_MainProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_MAINPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_MAINPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21487FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateStack = ::UnityEngine::Rendering::VolumeStack* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateStack { static constexpr ::std::uintptr_t rva = 0x214896F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStack"; using Fn = Fn_CreateStack; };
    ::UnityEngine::Rendering::VolumeStack* CreateStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_CREATESTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeStack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_CREATESTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyStack = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, const ::MethodInfo*);
    struct Hook_DestroyStack { static constexpr ::std::uintptr_t rva = 0x21489730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyStack"; using Fn = Fn_DestroyStack; };
    ::System::Void DestroyStack(::UnityEngine::Rendering::VolumeStack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_DESTROYSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_DESTROYSTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrabAllBaseTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GrabAllBaseTypes { static constexpr ::std::uintptr_t rva = 0x214898C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrabAllBaseTypes"; using Fn = Fn_GrabAllBaseTypes; };
    ::Il2CppObject* GrabAllBaseTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_GRABALLBASETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_GRABALLBASETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadBaseTypes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReloadBaseTypes { static constexpr ::std::uintptr_t rva = 0x214881E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadBaseTypes"; using Fn = Fn_ReloadBaseTypes; };
    ::System::Void ReloadBaseTypes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_RELOADBASETYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_RELOADBASETYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, ::UnityEngine::Rendering::Volume*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x214859A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(::UnityEngine::Rendering::Volume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::Volume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_REGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(void*, ::UnityEngine::Rendering::Volume*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x21485B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Void Unregister(::UnityEngine::Rendering::Volume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::Volume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_UNREGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21489A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCurrentVolume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCurrentVolume { static constexpr ::std::uintptr_t rva = 0x214898D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentVolume"; using Fn = Fn_UpdateCurrentVolume; };
    ::System::Void UpdateCurrentVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATECURRENTVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATECURRENTVOLUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideData = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, ::Il2CppList<::UnityEngine::Rendering::VolumeComponent*>*, const ::MethodInfo*);
    struct Hook_OverrideData { static constexpr ::std::uintptr_t rva = 0x21489F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideData"; using Fn = Fn_OverrideData; };
    ::System::Void OverrideData(::UnityEngine::Rendering::VolumeStack* a1, ::Il2CppList<::UnityEngine::Rendering::VolumeComponent*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_OVERRIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, ::Il2CppList<::UnityEngine::Rendering::VolumeComponent*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_OVERRIDEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplaceData = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, ::Il2CppList<::UnityEngine::Rendering::VolumeComponent*>*, const ::MethodInfo*);
    struct Hook_ReplaceData { static constexpr ::std::uintptr_t rva = 0x2148A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceData"; using Fn = Fn_ReplaceData; };
    ::System::Void ReplaceData(::UnityEngine::Rendering::VolumeStack* a1, ::Il2CppList<::UnityEngine::Rendering::VolumeComponent*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_REPLACEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, ::Il2CppList<::UnityEngine::Rendering::VolumeComponent*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_REPLACEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckBaseTypes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckBaseTypes { static constexpr ::std::uintptr_t rva = 0x2148A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBaseTypes"; using Fn = Fn_CheckBaseTypes; };
    ::System::Void CheckBaseTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKBASETYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKBASETYPES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckStack = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, const ::MethodInfo*);
    struct Hook_CheckStack { static constexpr ::std::uintptr_t rva = 0x2148A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckStack"; using Fn = Fn_CheckStack; };
    ::System::Void CheckStack(::UnityEngine::Rendering::VolumeStack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKSTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x2148AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::UnityEngine::Transform* a1, ::UnityEngine::LayerMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, ::UnityEngine::Transform*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0x2148AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::UnityEngine::Rendering::VolumeStack* a1, ::UnityEngine::Transform* a2, ::UnityEngine::LayerMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, ::UnityEngine::Transform*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeManager) == 0x38, "VolumeManager size mismatch");
static_assert(offsetof(VolumeManager, _baseComponentTypes_k_u_BackingField) == 0x10, "VolumeManager._baseComponentTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(VolumeManager, _stack_k_u_BackingField) == 0x18, "VolumeManager._stack_k_u_BackingField offset mismatch");
static_assert(offsetof(VolumeManager, m_Volumes) == 0x20, "VolumeManager.m_Volumes offset mismatch");
static_assert(offsetof(VolumeManager, m_ComponentsDefaultState) == 0x28, "VolumeManager.m_ComponentsDefaultState offset mismatch");
static_assert(offsetof(VolumeManager, m_IsAnyEnable_k_u_BackingField) == 0x30, "VolumeManager.m_IsAnyEnable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
