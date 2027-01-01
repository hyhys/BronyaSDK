#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_TOGGLEBUTTONGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF716D20)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_REGISTERTOGGLE_OFFSET UNITYSDK_OFFSET(0xF716A30)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_UNREGISTERTOGGLE_OFFSET UNITYSDK_OFFSET(0xF716980)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_ANYTOGGLESON_OFFSET UNITYSDK_OFFSET(0xF716560)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_NOTIFYTOGGLEON_OFFSET UNITYSDK_OFFSET(0xF716720)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_SETTOGGLEON_OFFSET UNITYSDK_OFFSET(0xF716EE0)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_START_OFFSET UNITYSDK_OFFSET(0xF717090)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_ENSUREVALIDSTATE_OFFSET UNITYSDK_OFFSET(0xF7170E0)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_VALIDATETOGGLEISINGROUP_OFFSET UNITYSDK_OFFSET(0xF716DB0)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_GET_ALLOWSWITCHOFF_OFFSET UNITYSDK_OFFSET(0xF7166E0)
#define RPG_CLIENT_TOGGLEBUTTONGROUP_SET_ALLOWSWITCHOFF_OFFSET UNITYSDK_OFFSET(0xF7171F0)

namespace RPG::Client {
namespace offsets {
struct ToggleButtonGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75990u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onValueChanged = 0x18u;
    static constexpr ::std::size_t kField_m_AllowSwitchOff = 0x20u;
    static constexpr ::std::size_t kField_m_ToggleBtns = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF716D20u;
    static constexpr ::std::uintptr_t kRva_RegisterToggle = 0xF716A30u;
    static constexpr ::std::uintptr_t kRva_UnregisterToggle = 0xF716980u;
    static constexpr ::std::uintptr_t kRva_AnyTogglesOn = 0xF716560u;
    static constexpr ::std::uintptr_t kRva_NotifyToggleOn = 0xF716720u;
    static constexpr ::std::uintptr_t kRva_SetToggleOn = 0xF716EE0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF717090u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_m_EnsureValidState = 0xF7170E0u;
    static constexpr ::std::uintptr_t kRva_m_ValidateToggleIsInGroup = 0xF716DB0u;
    static constexpr ::std::uintptr_t kRva_get_AllowSwitchOff = 0xF7166E0u;
    static constexpr ::std::uintptr_t kRva_set_AllowSwitchOff = 0xF7171F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToggleButtonGroup_TypeDefinitionIndex = 75990u;
#pragma pack(push, 1)
class ToggleButtonGroup : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using ToggleEvent = ::RPG::Client::ToggleButtonGroup__ToggleEvent;
    using u_u_c = ::RPG::Client::ToggleButtonGroup__u_u_c;
    ::RPG::Client::ToggleButtonGroup__ToggleEvent* onValueChanged; // 0x18
    ::System::Boolean m_AllowSwitchOff; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppList<::RPG::Client::ToggleButton*>* m_ToggleBtns; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF716D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterToggle = ::System::Void (*)(void*, ::RPG::Client::ToggleButton*, const ::MethodInfo*);
    struct Hook_RegisterToggle { static constexpr ::std::uintptr_t rva = 0xF716A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterToggle"; using Fn = Fn_RegisterToggle; };
    ::System::Void RegisterToggle(::RPG::Client::ToggleButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_REGISTERTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ToggleButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_REGISTERTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterToggle = ::System::Void (*)(void*, ::RPG::Client::ToggleButton*, const ::MethodInfo*);
    struct Hook_UnregisterToggle { static constexpr ::std::uintptr_t rva = 0xF716980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterToggle"; using Fn = Fn_UnregisterToggle; };
    ::System::Void UnregisterToggle(::RPG::Client::ToggleButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_UNREGISTERTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ToggleButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_UNREGISTERTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AnyTogglesOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyTogglesOn { static constexpr ::std::uintptr_t rva = 0xF716560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyTogglesOn"; using Fn = Fn_AnyTogglesOn; };
    ::System::Boolean AnyTogglesOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_ANYTOGGLESON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_ANYTOGGLESON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyToggleOn = ::System::Void (*)(void*, ::RPG::Client::ToggleButton*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyToggleOn { static constexpr ::std::uintptr_t rva = 0xF716720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyToggleOn"; using Fn = Fn_NotifyToggleOn; };
    ::System::Void NotifyToggleOn(::RPG::Client::ToggleButton* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_NOTIFYTOGGLEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ToggleButton*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_NOTIFYTOGGLEON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetToggleOn = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetToggleOn { static constexpr ::std::uintptr_t rva = 0xF716EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToggleOn"; using Fn = Fn_SetToggleOn; };
    ::System::Void SetToggleOn(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_SETTOGGLEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_SETTOGGLEON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF717090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_EnsureValidState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureValidState { static constexpr ::std::uintptr_t rva = 0xF7170E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureValidState"; using Fn = Fn_m_EnsureValidState; };
    ::System::Void m_EnsureValidState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_ENSUREVALIDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_ENSUREVALIDSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ValidateToggleIsInGroup = ::System::Void (*)(void*, ::RPG::Client::ToggleButton*, const ::MethodInfo*);
    struct Hook_m_ValidateToggleIsInGroup { static constexpr ::std::uintptr_t rva = 0xF716DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ValidateToggleIsInGroup"; using Fn = Fn_m_ValidateToggleIsInGroup; };
    ::System::Void m_ValidateToggleIsInGroup(::RPG::Client::ToggleButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_VALIDATETOGGLEISINGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ToggleButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_VALIDATETOGGLEISINGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowSwitchOff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowSwitchOff { static constexpr ::std::uintptr_t rva = 0xF7166E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowSwitchOff"; using Fn = Fn_get_AllowSwitchOff; };
    ::System::Boolean get_AllowSwitchOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_GET_ALLOWSWITCHOFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_GET_ALLOWSWITCHOFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowSwitchOff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowSwitchOff { static constexpr ::std::uintptr_t rva = 0xF7171F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowSwitchOff"; using Fn = Fn_set_AllowSwitchOff; };
    ::System::Void set_AllowSwitchOff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTONGROUP_SET_ALLOWSWITCHOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTONGROUP_SET_ALLOWSWITCHOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToggleButtonGroup) == 0x30, "ToggleButtonGroup size mismatch");
static_assert(offsetof(ToggleButtonGroup, onValueChanged) == 0x18, "ToggleButtonGroup.onValueChanged offset mismatch");
static_assert(offsetof(ToggleButtonGroup, m_AllowSwitchOff) == 0x20, "ToggleButtonGroup.m_AllowSwitchOff offset mismatch");
static_assert(offsetof(ToggleButtonGroup, m_ToggleBtns) == 0x28, "ToggleButtonGroup.m_ToggleBtns offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
