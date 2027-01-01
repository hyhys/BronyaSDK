#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF650A0)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF647B0)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF64AF0)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_REGISTERANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xEF64A10)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONANIMATIONEND_OFFSET UNITYSDK_OFFSET(0xEF64B70)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_REFRESHDISPLAY_OFFSET UNITYSDK_OFFSET(0xEF64BE0)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_SETALLTEXTVALUES_OFFSET UNITYSDK_OFFSET(0xEF64CF0)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETDISPLAYTEXT_OFFSET UNITYSDK_OFFSET(0xEF64E30)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_PLAYUISTATE_OFFSET UNITYSDK_OFFSET(0xEF64D80)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETTYPESTATENAME_OFFSET UNITYSDK_OFFSET(0xEF64F60)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETSIZESTATENAME_OFFSET UNITYSDK_OFFSET(0xEF65000)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF64C40)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirJumpTextControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83933u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_AnimationEvent = 0x48u;
    static constexpr ::std::size_t kField_m_Animation = 0x50u;
    static constexpr ::std::size_t kField_m_TxtSmall = 0x58u;
    static constexpr ::std::size_t kField_m_TxtMedium = 0x60u;
    static constexpr ::std::size_t kField_m_TxtLarge = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF650A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF647B0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF64AF0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_RegisterAnimationEvent = 0xEF64A10u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimationEnd = 0xEF64B70u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDisplay = 0xEF64BE0u;
    static constexpr ::std::uintptr_t kRva_m_SetAllTextValues = 0xEF64CF0u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayText = 0xEF64E30u;
    static constexpr ::std::uintptr_t kRva_m_PlayUIState = 0xEF64D80u;
    static constexpr ::std::uintptr_t kRva_m_GetTypeStateName = 0xEF64F60u;
    static constexpr ::std::uintptr_t kRva_m_GetSizeStateName = 0xEF65000u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF64C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirJumpTextControl_TypeDefinitionIndex = 83933u;
#pragma pack(push, 1)
class PixAirJumpTextControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_UIStateCtrl; // 0x40
    ::RPG::Client::RPGAnimationEvent* m_AnimationEvent; // 0x48
    ::UnityEngine::Animation* m_Animation; // 0x50
    ::UnityEngine::UI::Text* m_TxtSmall; // 0x58
    ::UnityEngine::UI::Text* m_TxtMedium; // 0x60
    ::UnityEngine::UI::Text* m_TxtLarge; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF650A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF647B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF64AF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_RegisterAnimationEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterAnimationEvent { static constexpr ::std::uintptr_t rva = 0xEF64A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterAnimationEvent"; using Fn = Fn_m_RegisterAnimationEvent; };
    ::System::Void m_RegisterAnimationEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_REGISTERANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_REGISTERANIMATIONEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAnimationEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAnimationEnd { static constexpr ::std::uintptr_t rva = 0xEF64B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimationEnd"; using Fn = Fn_m_OnAnimationEnd; };
    ::System::Void m_OnAnimationEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONANIMATIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_ONANIMATIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDisplay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDisplay { static constexpr ::std::uintptr_t rva = 0xEF64BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDisplay"; using Fn = Fn_m_RefreshDisplay; };
    ::System::Void m_RefreshDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_REFRESHDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_REFRESHDISPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetAllTextValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetAllTextValues { static constexpr ::std::uintptr_t rva = 0xEF64CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAllTextValues"; using Fn = Fn_m_SetAllTextValues; };
    ::System::Void m_SetAllTextValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_SETALLTEXTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_SETALLTEXTVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDisplayText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDisplayText { static constexpr ::std::uintptr_t rva = 0xEF64E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplayText"; using Fn = Fn_m_GetDisplayText; };
    ::System::String* m_GetDisplayText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETDISPLAYTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETDISPLAYTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayUIState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayUIState { static constexpr ::std::uintptr_t rva = 0xEF64D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayUIState"; using Fn = Fn_m_PlayUIState; };
    ::System::Void m_PlayUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_PLAYUISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_PLAYUISTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTypeStateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTypeStateName { static constexpr ::std::uintptr_t rva = 0xEF64F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTypeStateName"; using Fn = Fn_m_GetTypeStateName; };
    ::System::String* m_GetTypeStateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETTYPESTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETTYPESTATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSizeStateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSizeStateName { static constexpr ::std::uintptr_t rva = 0xEF65000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSizeStateName"; using Fn = Fn_m_GetSizeStateName; };
    ::System::String* m_GetSizeStateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETSIZESTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GETSIZESTATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirJumpTextViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF64C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirJumpTextViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirJumpTextViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirJumpTextControl) == 0x70, "PixAirJumpTextControl size mismatch");
static_assert(offsetof(PixAirJumpTextControl, m_UIStateCtrl) == 0x40, "PixAirJumpTextControl.m_UIStateCtrl offset mismatch");
static_assert(offsetof(PixAirJumpTextControl, m_AnimationEvent) == 0x48, "PixAirJumpTextControl.m_AnimationEvent offset mismatch");
static_assert(offsetof(PixAirJumpTextControl, m_Animation) == 0x50, "PixAirJumpTextControl.m_Animation offset mismatch");
static_assert(offsetof(PixAirJumpTextControl, m_TxtSmall) == 0x58, "PixAirJumpTextControl.m_TxtSmall offset mismatch");
static_assert(offsetof(PixAirJumpTextControl, m_TxtMedium) == 0x60, "PixAirJumpTextControl.m_TxtMedium offset mismatch");
static_assert(offsetof(PixAirJumpTextControl, m_TxtLarge) == 0x68, "PixAirJumpTextControl.m_TxtLarge offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
