#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_TOGGLEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x21706600)
#define UNITYENGINE_UI_TOGGLEGROUP_GET_ALLOWSWITCHOFF_OFFSET UNITYSDK_OFFSET(0x217065E0)
#define UNITYENGINE_UI_TOGGLEGROUP_SET_ALLOWSWITCHOFF_OFFSET UNITYSDK_OFFSET(0x217065F0)
#define UNITYENGINE_UI_TOGGLEGROUP_START_OFFSET UNITYSDK_OFFSET(0x21706640)
#define UNITYENGINE_UI_TOGGLEGROUP_VALIDATETOGGLEISINGROUP_OFFSET UNITYSDK_OFFSET(0x21706650)
#define UNITYENGINE_UI_TOGGLEGROUP_NOTIFYTOGGLEON_OFFSET UNITYSDK_OFFSET(0x21705E60)
#define UNITYENGINE_UI_TOGGLEGROUP_UNREGISTERTOGGLE_OFFSET UNITYSDK_OFFSET(0x21705D10)
#define UNITYENGINE_UI_TOGGLEGROUP_REGISTERTOGGLE_OFFSET UNITYSDK_OFFSET(0x21705D90)
#define UNITYENGINE_UI_TOGGLEGROUP_ENSUREVALIDSTATE_OFFSET UNITYSDK_OFFSET(0x217056B0)
#define UNITYENGINE_UI_TOGGLEGROUP_ANYTOGGLESON_OFFSET UNITYSDK_OFFSET(0x217060B0)
#define UNITYENGINE_UI_TOGGLEGROUP_ACTIVETOGGLES_OFFSET UNITYSDK_OFFSET(0x21706740)
#define UNITYENGINE_UI_TOGGLEGROUP_SETALLTOGGLESOFF_OFFSET UNITYSDK_OFFSET(0x21706870)

namespace UnityEngine::UI {
namespace offsets {
struct ToggleGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6893u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllowSwitchOff = 0x18u;
    static constexpr ::std::size_t kField_m_Toggles = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21706600u;
    static constexpr ::std::uintptr_t kRva_get_allowSwitchOff = 0x217065E0u;
    static constexpr ::std::uintptr_t kRva_set_allowSwitchOff = 0x217065F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21706640u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_ValidateToggleIsInGroup = 0x21706650u;
    static constexpr ::std::uintptr_t kRva_NotifyToggleOn = 0x21705E60u;
    static constexpr ::std::uintptr_t kRva_UnregisterToggle = 0x21705D10u;
    static constexpr ::std::uintptr_t kRva_RegisterToggle = 0x21705D90u;
    static constexpr ::std::uintptr_t kRva_EnsureValidState = 0x217056B0u;
    static constexpr ::std::uintptr_t kRva_AnyTogglesOn = 0x217060B0u;
    static constexpr ::std::uintptr_t kRva_ActiveToggles = 0x21706740u;
    static constexpr ::std::uintptr_t kRva_SetAllTogglesOff = 0x21706870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToggleGroup_TypeDefinitionIndex = 6893u;
#pragma pack(push, 1)
class ToggleGroup : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using u_u_c = ::UnityEngine::UI::ToggleGroup__u_u_c;
    ::System::Boolean m_AllowSwitchOff; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::UnityEngine::UI::Toggle*>* m_Toggles; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21706600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allowSwitchOff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowSwitchOff { static constexpr ::std::uintptr_t rva = 0x217065E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowSwitchOff"; using Fn = Fn_get_allowSwitchOff; };
    ::System::Boolean get_allowSwitchOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_GET_ALLOWSWITCHOFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_GET_ALLOWSWITCHOFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowSwitchOff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowSwitchOff { static constexpr ::std::uintptr_t rva = 0x217065F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowSwitchOff"; using Fn = Fn_set_allowSwitchOff; };
    ::System::Void set_allowSwitchOff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_SET_ALLOWSWITCHOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_SET_ALLOWSWITCHOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21706640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ValidateToggleIsInGroup = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_ValidateToggleIsInGroup { static constexpr ::std::uintptr_t rva = 0x21706650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateToggleIsInGroup"; using Fn = Fn_ValidateToggleIsInGroup; };
    ::System::Void ValidateToggleIsInGroup(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_VALIDATETOGGLEISINGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_VALIDATETOGGLEISINGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyToggleOn = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyToggleOn { static constexpr ::std::uintptr_t rva = 0x21705E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyToggleOn"; using Fn = Fn_NotifyToggleOn; };
    ::System::Void NotifyToggleOn(::UnityEngine::UI::Toggle* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_NOTIFYTOGGLEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_NOTIFYTOGGLEON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterToggle = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_UnregisterToggle { static constexpr ::std::uintptr_t rva = 0x21705D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterToggle"; using Fn = Fn_UnregisterToggle; };
    ::System::Void UnregisterToggle(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_UNREGISTERTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_UNREGISTERTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterToggle = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_RegisterToggle { static constexpr ::std::uintptr_t rva = 0x21705D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterToggle"; using Fn = Fn_RegisterToggle; };
    ::System::Void RegisterToggle(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_REGISTERTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_REGISTERTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureValidState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureValidState { static constexpr ::std::uintptr_t rva = 0x217056B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureValidState"; using Fn = Fn_EnsureValidState; };
    ::System::Void EnsureValidState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_ENSUREVALIDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_ENSUREVALIDSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AnyTogglesOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyTogglesOn { static constexpr ::std::uintptr_t rva = 0x217060B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyTogglesOn"; using Fn = Fn_AnyTogglesOn; };
    ::System::Boolean AnyTogglesOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_ANYTOGGLESON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_ANYTOGGLESON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveToggles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ActiveToggles { static constexpr ::std::uintptr_t rva = 0x21706740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveToggles"; using Fn = Fn_ActiveToggles; };
    ::Il2CppObject* ActiveToggles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_ACTIVETOGGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_ACTIVETOGGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAllTogglesOff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllTogglesOff { static constexpr ::std::uintptr_t rva = 0x21706870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllTogglesOff"; using Fn = Fn_SetAllTogglesOff; };
    ::System::Void SetAllTogglesOff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_SETALLTOGGLESOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_SETALLTOGGLESOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToggleGroup) == 0x28, "ToggleGroup size mismatch");
static_assert(offsetof(ToggleGroup, m_AllowSwitchOff) == 0x18, "ToggleGroup.m_AllowSwitchOff offset mismatch");
static_assert(offsetof(ToggleGroup, m_Toggles) == 0x20, "ToggleGroup.m_Toggles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
