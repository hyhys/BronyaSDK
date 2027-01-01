#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigation.h"

#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xFD2C820)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_GET_SELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD2AE30)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD2AF10)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_RESET_OFFSET UNITYSDK_OFFSET(0xFD2B110)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD2B1A0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD2B410)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xFD2B4A0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_TRYSYNCEVENTSYSTEMSELECTION_OFFSET UNITYSDK_OFFSET(0xFD2B350)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONMOVE_OFFSET UNITYSDK_OFFSET(0xFD2B5C0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xFD2B720)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONSELECT_OFFSET UNITYSDK_OFFSET(0xFD2B830)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ISSELECTIONALLOWED_OFFSET UNITYSDK_OFFSET(0xFD2BAC0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_SETCLICKONSELECT_OFFSET UNITYSDK_OFFSET(0xFD2BB80)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD274F0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ADDCUSTOMINCONTROLACTION_OFFSET UNITYSDK_OFFSET(0xFD2BBD0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_REMOVECUSTOMINCONTROLACTION_OFFSET UNITYSDK_OFFSET(0xFD2BCA0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLEARCUSTOMINCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD2BD20)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ADDINCONTROLACTION_OFFSET UNITYSDK_OFFSET(0xFD2BE60)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_REMOVEINCONTROLACTION_OFFSET UNITYSDK_OFFSET(0xFD2BF90)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_SETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xFD2C050)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xFD2C190)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLEARACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xFD2C1E0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD2C240)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLICKBUTTON_OFFSET UNITYSDK_OFFSET(0xFD2BA00)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONFOCUSSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xFD2C6A0)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_REFRESHCONTROLACTIONSTATUS_OFFSET UNITYSDK_OFFSET(0xFD2B230)
#define RPG_UINAVIGATION_UINAVIGATIONBUTTON_MARKZONESHOULDUPDATEINCONTROLHINTS_OFFSET UNITYSDK_OFFSET(0xFD2C0B0)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53908u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Selectable = 0x90u;
    static constexpr ::std::size_t kField_m_ControlChildShortcuts = 0x98u;
    static constexpr ::std::size_t kField_m_CustomChildInControlActions = 0xA0u;
    static constexpr ::std::size_t kField_m_ClickOnSelect = 0xA8u;
    static constexpr ::std::size_t kField_m_IgnoreInteractable = 0xA9u;
    static constexpr ::std::size_t kField_m_ActionHintName = 0xB0u;
    static constexpr ::std::size_t kField_m_ControlActions = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD2C820u;
    static constexpr ::std::uintptr_t kRva_get_Selectable = 0xFD2AE30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFD2AF10u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFD2B110u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD2B1A0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD2B410u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xFD2B4A0u;
    static constexpr ::std::uintptr_t kRva_m_TrySyncEventSystemSelection = 0xFD2B350u;
    static constexpr ::std::uintptr_t kRva_OnMove = 0xFD2B5C0u;
    static constexpr int kSlot_OnMove = 17;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xFD2B720u;
    static constexpr int kSlot_OnSubmit = 18;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xFD2B830u;
    static constexpr int kSlot_OnSelect = 19;
    static constexpr ::std::uintptr_t kRva_IsSelectionAllowed = 0xFD2BAC0u;
    static constexpr int kSlot_IsSelectionAllowed = 15;
    static constexpr ::std::uintptr_t kRva_SetClickOnSelect = 0xFD2BB80u;
    static constexpr ::std::uintptr_t kRva_GetFirstSelectable = 0xFD274F0u;
    static constexpr int kSlot_GetFirstSelectable = 13;
    static constexpr ::std::uintptr_t kRva_AddCustomInControlAction = 0xFD2BBD0u;
    static constexpr ::std::uintptr_t kRva_RemoveCustomInControlAction = 0xFD2BCA0u;
    static constexpr ::std::uintptr_t kRva_ClearCustomInControlActions = 0xFD2BD20u;
    static constexpr ::std::uintptr_t kRva_AddInControlAction = 0xFD2BE60u;
    static constexpr int kSlot_AddInControlAction = 10;
    static constexpr ::std::uintptr_t kRva_RemoveInControlAction = 0xFD2BF90u;
    static constexpr int kSlot_RemoveInControlAction = 11;
    static constexpr ::std::uintptr_t kRva_SetActionHintName = 0xFD2C050u;
    static constexpr ::std::uintptr_t kRva_GetActionHintName = 0xFD2C190u;
    static constexpr ::std::uintptr_t kRva_ClearActionHintName = 0xFD2C1E0u;
    static constexpr ::std::uintptr_t kRva_GetControlActions = 0xFD2C240u;
    static constexpr ::std::uintptr_t kRva_m_ClickButton = 0xFD2BA00u;
    static constexpr ::std::uintptr_t kRva_m_OnFocusStateChanged = 0xFD2C6A0u;
    static constexpr int kSlot_m_OnFocusStateChanged = 9;
    static constexpr ::std::uintptr_t kRva_m_RefreshControlActionStatus = 0xFD2B230u;
    static constexpr ::std::uintptr_t kRva_m_MarkZoneShouldUpdateInControlHints = 0xFD2C0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationButton_TypeDefinitionIndex = 53908u;
#pragma pack(push, 1)
class UINavigationButton : public ::RPG::UINavigation::UINavigation {
public:
    ::UnityEngine::UI::Selectable* m_Selectable; // 0x90
    ::System::Boolean m_ControlChildShortcuts; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::Il2CppList<::RPG::UINavigation::UINavigationInControlAction*>* m_CustomChildInControlActions; // 0xA0
    ::System::Boolean m_ClickOnSelect; // 0xA8
    ::System::Boolean m_IgnoreInteractable; // 0xA9
    ::std::uint8_t _pad_0xAA[0x6];
    ::System::String* m_ActionHintName; // 0xB0
    ::Il2CppList<::RPG::UINavigation::UINavigationInControlAction*>* m_ControlActions; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD2C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Selectable = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Selectable { static constexpr ::std::uintptr_t rva = 0xFD2AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Selectable"; using Fn = Fn_get_Selectable; };
    ::UnityEngine::UI::Selectable* get_Selectable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_GET_SELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_GET_SELECTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFD2AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFD2B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD2B1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD2B410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xFD2B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySyncEventSystemSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySyncEventSystemSelection { static constexpr ::std::uintptr_t rva = 0xFD2B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySyncEventSystemSelection"; using Fn = Fn_m_TrySyncEventSystemSelection; };
    ::System::Void m_TrySyncEventSystemSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_TRYSYNCEVENTSYSTEMSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_TRYSYNCEVENTSYSTEMSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0xFD2B5C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xFD2B720u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xFD2B830u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_IsSelectionAllowed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectionAllowed { static constexpr ::std::uintptr_t rva = 0xFD2BAC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsSelectionAllowed"; using Fn = Fn_IsSelectionAllowed; };
    ::System::Boolean IsSelectionAllowed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ISSELECTIONALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ISSELECTIONALLOWED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSelectionAllowed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_SetClickOnSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetClickOnSelect { static constexpr ::std::uintptr_t rva = 0xFD2BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClickOnSelect"; using Fn = Fn_SetClickOnSelect; };
    ::System::Void SetClickOnSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_SETCLICKONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_SETCLICKONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_GetFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD274F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetFirstSelectable"; using Fn = Fn_GetFirstSelectable; };
    ::UnityEngine::GameObject* GetFirstSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetFirstSelectable(::FHENBGFPCCB* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_AddCustomInControlAction = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationInControlAction*, const ::MethodInfo*);
    struct Hook_AddCustomInControlAction { static constexpr ::std::uintptr_t rva = 0xFD2BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCustomInControlAction"; using Fn = Fn_AddCustomInControlAction; };
    ::System::Void AddCustomInControlAction(::RPG::UINavigation::UINavigationInControlAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ADDCUSTOMINCONTROLACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationInControlAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ADDCUSTOMINCONTROLACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveCustomInControlAction = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationInControlAction*, const ::MethodInfo*);
    struct Hook_RemoveCustomInControlAction { static constexpr ::std::uintptr_t rva = 0xFD2BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCustomInControlAction"; using Fn = Fn_RemoveCustomInControlAction; };
    ::System::Void RemoveCustomInControlAction(::RPG::UINavigation::UINavigationInControlAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_REMOVECUSTOMINCONTROLACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationInControlAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_REMOVECUSTOMINCONTROLACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCustomInControlActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCustomInControlActions { static constexpr ::std::uintptr_t rva = 0xFD2BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCustomInControlActions"; using Fn = Fn_ClearCustomInControlActions; };
    ::System::Void ClearCustomInControlActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLEARCUSTOMINCONTROLACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLEARCUSTOMINCONTROLACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddInControlAction = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationInControlAction*, const ::MethodInfo*);
    struct Hook_AddInControlAction { static constexpr ::std::uintptr_t rva = 0xFD2BE60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddInControlAction"; using Fn = Fn_AddInControlAction; };
    ::System::Void AddInControlAction(::RPG::UINavigation::UINavigationInControlAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ADDINCONTROLACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationInControlAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ADDINCONTROLACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddInControlAction(::RPG::UINavigation::UINavigationInControlAction* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_RemoveInControlAction = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationInControlAction*, const ::MethodInfo*);
    struct Hook_RemoveInControlAction { static constexpr ::std::uintptr_t rva = 0xFD2BF90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RemoveInControlAction"; using Fn = Fn_RemoveInControlAction; };
    ::System::Void RemoveInControlAction(::RPG::UINavigation::UINavigationInControlAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_REMOVEINCONTROLACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationInControlAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_REMOVEINCONTROLACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveInControlAction(::RPG::UINavigation::UINavigationInControlAction* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SetActionHintName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetActionHintName { static constexpr ::std::uintptr_t rva = 0xFD2C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActionHintName"; using Fn = Fn_SetActionHintName; };
    ::System::Void SetActionHintName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_SETACTIONHINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_SETACTIONHINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionHintName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionHintName { static constexpr ::std::uintptr_t rva = 0xFD2C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionHintName"; using Fn = Fn_GetActionHintName; };
    ::System::String* GetActionHintName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETACTIONHINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETACTIONHINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearActionHintName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearActionHintName { static constexpr ::std::uintptr_t rva = 0xFD2C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearActionHintName"; using Fn = Fn_ClearActionHintName; };
    ::System::Void ClearActionHintName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLEARACTIONHINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLEARACTIONHINTNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetControlActions = ::Il2CppList<::RPG::UINavigation::UINavigationInControlAction*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetControlActions { static constexpr ::std::uintptr_t rva = 0xFD2C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlActions"; using Fn = Fn_GetControlActions; };
    ::Il2CppList<::RPG::UINavigation::UINavigationInControlAction*>* GetControlActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETCONTROLACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::UINavigation::UINavigationInControlAction*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_GETCONTROLACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClickButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClickButton { static constexpr ::std::uintptr_t rva = 0xFD2BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClickButton"; using Fn = Fn_m_ClickButton; };
    ::System::Void m_ClickButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLICKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_CLICKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFocusStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFocusStateChanged { static constexpr ::std::uintptr_t rva = 0xFD2C6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnFocusStateChanged"; using Fn = Fn_m_OnFocusStateChanged; };
    ::System::Void m_OnFocusStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONFOCUSSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_ONFOCUSSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFocusStateChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_RefreshControlActionStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshControlActionStatus { static constexpr ::std::uintptr_t rva = 0xFD2B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshControlActionStatus"; using Fn = Fn_m_RefreshControlActionStatus; };
    ::System::Void m_RefreshControlActionStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_REFRESHCONTROLACTIONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_REFRESHCONTROLACTIONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkZoneShouldUpdateInControlHints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MarkZoneShouldUpdateInControlHints { static constexpr ::std::uintptr_t rva = 0xFD2C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkZoneShouldUpdateInControlHints"; using Fn = Fn_m_MarkZoneShouldUpdateInControlHints; };
    ::System::Void m_MarkZoneShouldUpdateInControlHints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONBUTTON_MARKZONESHOULDUPDATEINCONTROLHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONBUTTON_MARKZONESHOULDUPDATEINCONTROLHINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationButton) == 0xC0, "UINavigationButton size mismatch");
static_assert(offsetof(UINavigationButton, m_Selectable) == 0x90, "UINavigationButton.m_Selectable offset mismatch");
static_assert(offsetof(UINavigationButton, m_ControlChildShortcuts) == 0x98, "UINavigationButton.m_ControlChildShortcuts offset mismatch");
static_assert(offsetof(UINavigationButton, m_CustomChildInControlActions) == 0xA0, "UINavigationButton.m_CustomChildInControlActions offset mismatch");
static_assert(offsetof(UINavigationButton, m_ClickOnSelect) == 0xA8, "UINavigationButton.m_ClickOnSelect offset mismatch");
static_assert(offsetof(UINavigationButton, m_IgnoreInteractable) == 0xA9, "UINavigationButton.m_IgnoreInteractable offset mismatch");
static_assert(offsetof(UINavigationButton, m_ActionHintName) == 0xB0, "UINavigationButton.m_ActionHintName offset mismatch");
static_assert(offsetof(UINavigationButton, m_ControlActions) == 0xB8, "UINavigationButton.m_ControlActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
