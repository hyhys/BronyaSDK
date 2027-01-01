#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x214879A0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x21485CB0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x21485CC0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x21485CD0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x21485CE0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21485CF0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21486440)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_OVERRIDE_OFFSET UNITYSDK_OFFSET(0x21486830)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x21486B40)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_INTERP_OFFSET UNITYSDK_OFFSET(0x21486B50)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_SETALLOVERRIDESTO_OFFSET UNITYSDK_OFFSET(0x21486ED0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_SETALLOVERRIDESTO_OFFSET_2 UNITYSDK_OFFSET(0x21486EE0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21487760)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21487890)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_RELEASE_OFFSET UNITYSDK_OFFSET(0x214878A0)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONENABLE_B_10_2_OFFSET UNITYSDK_OFFSET(0x214879C0)

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37303u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_active = 0x18u;
    static constexpr ::std::size_t kField__displayName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__parameters_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AdvancedMode = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214879A0u;
    static constexpr ::std::uintptr_t kRva_get_displayName = 0x21485CB0u;
    static constexpr ::std::uintptr_t kRva_set_displayName = 0x21485CC0u;
    static constexpr ::std::uintptr_t kRva_get_parameters = 0x21485CD0u;
    static constexpr ::std::uintptr_t kRva_set_parameters = 0x21485CE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21485CF0u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21486440u;
    static constexpr int kSlot_OnDisable = 5;
    static constexpr ::std::uintptr_t kRva_Override = 0x21486830u;
    static constexpr int kSlot_Override = 6;
    static constexpr ::std::uintptr_t kRva_OnOverride = 0x21486B40u;
    static constexpr int kSlot_OnOverride = 7;
    static constexpr ::std::uintptr_t kRva_Interp = 0x21486B50u;
    static constexpr ::std::uintptr_t kRva_SetAllOverridesTo = 0x21486ED0u;
    static constexpr ::std::uintptr_t kRva_SetAllOverridesTo_2 = 0x21486EE0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21487760u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21487890u;
    static constexpr int kSlot_OnDestroy = 8;
    static constexpr ::std::uintptr_t kRva_Release = 0x214878A0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnable_b_u_10_2 = 0x214879C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeComponent_TypeDefinitionIndex = 37303u;
#pragma pack(push, 1)
class VolumeComponent : public ::UnityEngine::ScriptableObject {
public:
    using u_u_c = ::UnityEngine::Rendering::VolumeComponent__u_u_c;
    ::System::Boolean active; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* _displayName_k_u_BackingField; // 0x20
    ::Il2CppObject* _parameters_k_u_BackingField; // 0x28
    ::System::Boolean m_AdvancedMode; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214879A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_displayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_displayName { static constexpr ::std::uintptr_t rva = 0x21485CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_displayName"; using Fn = Fn_get_displayName; };
    ::System::String* get_displayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_displayName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_displayName { static constexpr ::std::uintptr_t rva = 0x21485CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_displayName"; using Fn = Fn_set_displayName; };
    ::System::Void set_displayName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_SET_DISPLAYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_SET_DISPLAYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parameters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parameters { static constexpr ::std::uintptr_t rva = 0x21485CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parameters"; using Fn = Fn_get_parameters; };
    ::Il2CppObject* get_parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parameters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_parameters { static constexpr ::std::uintptr_t rva = 0x21485CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parameters"; using Fn = Fn_set_parameters; };
    ::System::Void set_parameters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_SET_PARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_SET_PARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21485CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21486440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Override = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, const ::MethodInfo*);
    struct Hook_Override { static constexpr ::std::uintptr_t rva = 0x21486830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Override"; using Fn = Fn_Override; };
    ::System::Void Override(::UnityEngine::Rendering::VolumeComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_OVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_OVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Override(::UnityEngine::Rendering::VolumeComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnOverride { static constexpr ::std::uintptr_t rva = 0x21486B40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnOverride"; using Fn = Fn_OnOverride; };
    ::System::Void OnOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnOverride(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Interp = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, ::UnityEngine::Rendering::VolumeComponent*, ::System::Single, const ::MethodInfo*);
    struct Hook_Interp { static constexpr ::std::uintptr_t rva = 0x21486B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Interp"; using Fn = Fn_Interp; };
    ::System::Void Interp(::UnityEngine::Rendering::VolumeComponent* a1, ::UnityEngine::Rendering::VolumeComponent* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_INTERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeComponent*, ::UnityEngine::Rendering::VolumeComponent*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_INTERP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAllOverridesTo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllOverridesTo { static constexpr ::std::uintptr_t rva = 0x21486ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllOverridesTo"; using Fn = Fn_SetAllOverridesTo; };
    ::System::Void SetAllOverridesTo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_SETALLOVERRIDESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_SETALLOVERRIDESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllOverridesTo_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllOverridesTo_2 { static constexpr ::std::uintptr_t rva = 0x21486EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllOverridesTo"; using Fn = Fn_SetAllOverridesTo_2; };
    ::System::Void SetAllOverridesTo_2(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_SETALLOVERRIDESTO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_SETALLOVERRIDESTO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21487760u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21487890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x214878A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnable_b_u_10_2 = ::UnityEngine::Rendering::VolumeParameter* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_m_OnEnable_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0x214879C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnable>b__10_2"; using Fn = Fn_m_OnEnable_b_u_10_2; };
    ::UnityEngine::Rendering::VolumeParameter* m_OnEnable_b_u_10_2(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONENABLE_B_10_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeParameter* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUMECOMPONENT_ONENABLE_B_10_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeComponent) == 0x38, "VolumeComponent size mismatch");
static_assert(offsetof(VolumeComponent, active) == 0x18, "VolumeComponent.active offset mismatch");
static_assert(offsetof(VolumeComponent, _displayName_k_u_BackingField) == 0x20, "VolumeComponent._displayName_k_u_BackingField offset mismatch");
static_assert(offsetof(VolumeComponent, _parameters_k_u_BackingField) == 0x28, "VolumeComponent._parameters_k_u_BackingField offset mismatch");
static_assert(offsetof(VolumeComponent, m_AdvancedMode) == 0x30, "VolumeComponent.m_AdvancedMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
