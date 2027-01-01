#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/dr/Dropdown.h"

#define RPG_CLIENT_SUPERDROPDOWN_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F82B0)
#define RPG_CLIENT_SUPERDROPDOWN_UPDATE_OFFSET UNITYSDK_OFFSET(0xF5F5E40)
#define RPG_CLIENT_SUPERDROPDOWN_AWAKE_OFFSET UNITYSDK_OFFSET(0xF5F5FE0)
#define RPG_CLIENT_SUPERDROPDOWN_START_OFFSET UNITYSDK_OFFSET(0xF5F6100)
#define RPG_CLIENT_SUPERDROPDOWN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF5F6210)
#define RPG_CLIENT_SUPERDROPDOWN_SET_OFFSET UNITYSDK_OFFSET(0xF5F62E0)
#define RPG_CLIENT_SUPERDROPDOWN_CLEAROPTIONS_OFFSET UNITYSDK_OFFSET(0xF5F6740)
#define RPG_CLIENT_SUPERDROPDOWN_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF5F6830)
#define RPG_CLIENT_SUPERDROPDOWN_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xF5F68B0)
#define RPG_CLIENT_SUPERDROPDOWN_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF5F6920)
#define RPG_CLIENT_SUPERDROPDOWN_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xF5F6AB0)
#define RPG_CLIENT_SUPERDROPDOWN_SETCHECKED_OFFSET UNITYSDK_OFFSET(0xF5F6DF0)
#define RPG_CLIENT_SUPERDROPDOWN_HASSTATE_OFFSET UNITYSDK_OFFSET(0xF5F7030)
#define RPG_CLIENT_SUPERDROPDOWN_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF5F7100)
#define RPG_CLIENT_SUPERDROPDOWN_ONDESELECT_OFFSET UNITYSDK_OFFSET(0xF5F7220)
#define RPG_CLIENT_SUPERDROPDOWN_REFRESHSHOWNVALUE_OFFSET UNITYSDK_OFFSET(0xF5F6400)
#define RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET UNITYSDK_OFFSET(0xF5F72A0)
#define RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_2 UNITYSDK_OFFSET(0xF5F7350)
#define RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_3 UNITYSDK_OFFSET(0xF5F74D0)
#define RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_4 UNITYSDK_OFFSET(0xF5F7660)
#define RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_5 UNITYSDK_OFFSET(0xF5F7850)
#define RPG_CLIENT_SUPERDROPDOWN_GET_TURNOFFCHECKVALUE_OFFSET UNITYSDK_OFFSET(0xF5F7900)
#define RPG_CLIENT_SUPERDROPDOWN_SET_TURNOFFCHECKVALUE_OFFSET UNITYSDK_OFFSET(0xF5F7950)
#define RPG_CLIENT_SUPERDROPDOWN_ADDITEM_OFFSET UNITYSDK_OFFSET(0xF5F79A0)
#define RPG_CLIENT_SUPERDROPDOWN_ANIMATORCHECK_OFFSET UNITYSDK_OFFSET(0xF5F6F10)
#define RPG_CLIENT_SUPERDROPDOWN_ONUIINCONTROLTIPUPDATE_OFFSET UNITYSDK_OFFSET(0xF5F7DF0)
#define RPG_CLIENT_SUPERDROPDOWN_INITNAVIGATIONMODE_OFFSET UNITYSDK_OFFSET(0xF5F7F60)
#define RPG_CLIENT_SUPERDROPDOWN_SETLUABINDINGCALLBACK_OFFSET UNITYSDK_OFFSET(0xF5F7FF0)
#define RPG_CLIENT_SUPERDROPDOWN_BINDTOGGLECHANGEDFUNCTION_OFFSET UNITYSDK_OFFSET(0xF5F8060)
#define RPG_CLIENT_SUPERDROPDOWN_SETOPTIONSCOUNT_OFFSET UNITYSDK_OFFSET(0xF5F80B0)

namespace RPG::Client {
namespace offsets {
struct SuperDropDown_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75966u;
    static constexpr ::std::size_t kSize = 0x1C8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localAnimator = 0x180u;
    static constexpr ::std::size_t kField_m_IsFirstSet = 0x188u;
    static constexpr ::std::size_t kField_m_IsSelectedHash = 0x18Cu;
    static constexpr ::std::size_t kField_m_SelectedHash = 0x190u;
    static constexpr ::std::size_t kField_m_NormalHash = 0x194u;
    static constexpr ::std::size_t kField_onSelectTrigger = 0x198u;
    static constexpr ::std::size_t kField_onDeselectTrigger = 0x1A0u;
    static constexpr ::std::size_t kField_mOnSetShowItemOption = 0x1A8u;
    static constexpr ::std::size_t kField_mOnSetSelectOption = 0x1B0u;
    static constexpr ::std::size_t kField_mOnToggleClick = 0x1B8u;
    static constexpr ::std::size_t kField_bindingPanel = 0x1C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F82B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF5F5E40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF5F5FE0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0xF5F6100u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF5F6210u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_Set = 0xF5F62E0u;
    static constexpr int kSlot_Set = 44;
    static constexpr ::std::uintptr_t kRva_ClearOptions = 0xF5F6740u;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xF5F6830u;
    static constexpr int kSlot_OnPointerUp = 34;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xF5F68B0u;
    static constexpr int kSlot_OnPointerExit = 36;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xF5F6920u;
    static constexpr int kSlot_OnPointerClick = 45;
    static constexpr ::std::uintptr_t kRva_OnSelectItem = 0xF5F6AB0u;
    static constexpr int kSlot_OnSelectItem = 55;
    static constexpr ::std::uintptr_t kRva_SetChecked = 0xF5F6DF0u;
    static constexpr ::std::uintptr_t kRva_HasState = 0xF5F7030u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF5F7100u;
    static constexpr int kSlot_OnSelect = 37;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0xF5F7220u;
    static constexpr int kSlot_OnDeselect = 38;
    static constexpr ::std::uintptr_t kRva_RefreshShownValue = 0xF5F6400u;
    static constexpr ::std::uintptr_t kRva_AddOptions = 0xF5F72A0u;
    static constexpr ::std::uintptr_t kRva_AddOptions_2 = 0xF5F7350u;
    static constexpr ::std::uintptr_t kRva_AddOptions_3 = 0xF5F74D0u;
    static constexpr ::std::uintptr_t kRva_AddOptions_4 = 0xF5F7660u;
    static constexpr ::std::uintptr_t kRva_AddOptions_5 = 0xF5F7850u;
    static constexpr ::std::uintptr_t kRva_get_TurnOffCheckValue = 0xF5F7900u;
    static constexpr ::std::uintptr_t kRva_set_TurnOffCheckValue = 0xF5F7950u;
    static constexpr ::std::uintptr_t kRva_AddItem = 0xF5F79A0u;
    static constexpr int kSlot_AddItem = 54;
    static constexpr ::std::uintptr_t kRva_m_AnimatorCheck = 0xF5F6F10u;
    static constexpr ::std::uintptr_t kRva_m_OnUIInControlTipUpdate = 0xF5F7DF0u;
    static constexpr ::std::uintptr_t kRva_m_InitNavigationMode = 0xF5F7F60u;
    static constexpr ::std::uintptr_t kRva_SetLuaBindingCallback = 0xF5F7FF0u;
    static constexpr ::std::uintptr_t kRva_BindToggleChangedFunction = 0xF5F8060u;
    static constexpr ::std::uintptr_t kRva_SetOptionsCount = 0xF5F80B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SuperDropDown_TypeDefinitionIndex = 75966u;
#pragma pack(push, 1)
class SuperDropDown : public ::UnityEngine::UI::Dropdown {
public:
    using VoidDelegate = ::RPG::Client::SuperDropDown__VoidDelegate;
    using LocalizedOptionData = ::RPG::Client::SuperDropDown__LocalizedOptionData;
    ::UnityEngine::Animator* localAnimator; // 0x180
    ::System::Boolean m_IsFirstSet; // 0x188
    ::std::uint8_t _pad_0x189[0x3];
    ::System::Int32 m_IsSelectedHash; // 0x18C
    ::System::Int32 m_SelectedHash; // 0x190
    ::System::Int32 m_NormalHash; // 0x194
    ::RPG::Client::SuperDropDown__VoidDelegate* onSelectTrigger; // 0x198
    ::RPG::Client::SuperDropDown__VoidDelegate* onDeselectTrigger; // 0x1A0
    ::Il2CppObject* mOnSetShowItemOption; // 0x1A8
    ::Il2CppObject* mOnSetSelectOption; // 0x1B0
    ::Il2CppObject* mOnToggleClick; // 0x1B8
    ::XLua::LuaTable* bindingPanel; // 0x1C0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF5F5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF5F5FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF5F6100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF5F6210u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0xF5F62E0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_ClearOptions = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearOptions { static constexpr ::std::uintptr_t rva = 0xF5F6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOptions"; using Fn = Fn_ClearOptions; };
    ::System::Void ClearOptions(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_CLEAROPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_CLEAROPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xF5F6830u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xF5F68B0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xF5F6920u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_OnSelectItem = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_OnSelectItem { static constexpr ::std::uintptr_t rva = 0xF5F6AB0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "OnSelectItem"; using Fn = Fn_OnSelectItem; };
    ::System::Void OnSelectItem(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItem(::UnityEngine::UI::Toggle* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_SetChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChecked { static constexpr ::std::uintptr_t rva = 0xF5F6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChecked"; using Fn = Fn_SetChecked; };
    ::System::Void SetChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_SETCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_SETCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasState = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasState { static constexpr ::std::uintptr_t rva = 0xF5F7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasState"; using Fn = Fn_HasState; };
    ::System::Boolean HasState(::UnityEngine::Animator* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_HASSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_HASSTATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF5F7100u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0xF5F7220u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_RefreshShownValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshShownValue { static constexpr ::std::uintptr_t rva = 0xF5F6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshShownValue"; using Fn = Fn_RefreshShownValue; };
    ::System::Void RefreshShownValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_REFRESHSHOWNVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_REFRESHSHOWNVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOptions = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>*, const ::MethodInfo*);
    struct Hook_AddOptions { static constexpr ::std::uintptr_t rva = 0xF5F72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions; };
    ::System::Void AddOptions(::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOptions_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Sprite*>*, const ::MethodInfo*);
    struct Hook_AddOptions_2 { static constexpr ::std::uintptr_t rva = 0xF5F7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions_2; };
    ::System::Void AddOptions_2(::Il2CppList<::UnityEngine::Sprite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Sprite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOptions_3 = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddOptions_3 { static constexpr ::std::uintptr_t rva = 0xF5F74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions_3; };
    ::System::Void AddOptions_3(::Il2CppList<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddOptions_4 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook_AddOptions_4 { static constexpr ::std::uintptr_t rva = 0xF5F7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions_4; };
    ::System::Void AddOptions_4(::Il2CppList<::RPG::Client::TextID>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOptions_5 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SuperDropDown__LocalizedOptionData*>*, const ::MethodInfo*);
    struct Hook_AddOptions_5 { static constexpr ::std::uintptr_t rva = 0xF5F7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions_5; };
    ::System::Void AddOptions_5(::Il2CppList<::RPG::Client::SuperDropDown__LocalizedOptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SuperDropDown__LocalizedOptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ADDOPTIONS_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TurnOffCheckValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnOffCheckValue { static constexpr ::std::uintptr_t rva = 0xF5F7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnOffCheckValue"; using Fn = Fn_get_TurnOffCheckValue; };
    ::System::Boolean get_TurnOffCheckValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_GET_TURNOFFCHECKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_GET_TURNOFFCHECKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnOffCheckValue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TurnOffCheckValue { static constexpr ::std::uintptr_t rva = 0xF5F7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnOffCheckValue"; using Fn = Fn_set_TurnOffCheckValue; };
    ::System::Void set_TurnOffCheckValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_SET_TURNOFFCHECKVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_SET_TURNOFFCHECKVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddItem = ::UnityEngine::UI::Dropdown__DropdownItem* (*)(void*, ::UnityEngine::UI::Dropdown__OptionData*, ::System::Boolean, ::UnityEngine::UI::Dropdown__DropdownItem*, ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>*, const ::MethodInfo*);
    struct Hook_AddItem { static constexpr ::std::uintptr_t rva = 0xF5F79A0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "AddItem"; using Fn = Fn_AddItem; };
    ::UnityEngine::UI::Dropdown__DropdownItem* AddItem(::UnityEngine::UI::Dropdown__OptionData* a1, ::System::Boolean a2, ::UnityEngine::UI::Dropdown__DropdownItem* a3, ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ADDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Dropdown__DropdownItem* (*)(void*, ::UnityEngine::UI::Dropdown__OptionData*, ::System::Boolean, ::UnityEngine::UI::Dropdown__DropdownItem*, ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ADDITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::UI::Dropdown__DropdownItem* CallVirtual_AddItem(::UnityEngine::UI::Dropdown__OptionData* a1, ::System::Boolean a2, ::UnityEngine::UI::Dropdown__DropdownItem* a3, ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>* a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Dropdown__DropdownItem*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2, a3, a4);
    }
    using Fn_m_AnimatorCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_AnimatorCheck { static constexpr ::std::uintptr_t rva = 0xF5F6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AnimatorCheck"; using Fn = Fn_m_AnimatorCheck; };
    ::System::Boolean m_AnimatorCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ANIMATORCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ANIMATORCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIInControlTipUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIInControlTipUpdate { static constexpr ::std::uintptr_t rva = 0xF5F7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIInControlTipUpdate"; using Fn = Fn_m_OnUIInControlTipUpdate; };
    ::System::Void m_OnUIInControlTipUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_ONUIINCONTROLTIPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_ONUIINCONTROLTIPUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitNavigationMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNavigationMode { static constexpr ::std::uintptr_t rva = 0xF5F7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNavigationMode"; using Fn = Fn_m_InitNavigationMode; };
    ::System::Void m_InitNavigationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_INITNAVIGATIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_INITNAVIGATIONMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLuaBindingCallback = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetLuaBindingCallback { static constexpr ::std::uintptr_t rva = 0xF5F7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLuaBindingCallback"; using Fn = Fn_SetLuaBindingCallback; };
    ::System::Void SetLuaBindingCallback(::XLua::LuaTable* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_SETLUABINDINGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_SETLUABINDINGCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BindToggleChangedFunction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindToggleChangedFunction { static constexpr ::std::uintptr_t rva = 0xF5F8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindToggleChangedFunction"; using Fn = Fn_BindToggleChangedFunction; };
    ::System::Void BindToggleChangedFunction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_BINDTOGGLECHANGEDFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_BINDTOGGLECHANGEDFUNCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOptionsCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetOptionsCount { static constexpr ::std::uintptr_t rva = 0xF5F80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOptionsCount"; using Fn = Fn_SetOptionsCount; };
    ::System::Void SetOptionsCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPERDROPDOWN_SETOPTIONSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPERDROPDOWN_SETOPTIONSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SuperDropDown) == 0x1C8, "SuperDropDown size mismatch");
static_assert(offsetof(SuperDropDown, localAnimator) == 0x180, "SuperDropDown.localAnimator offset mismatch");
static_assert(offsetof(SuperDropDown, m_IsFirstSet) == 0x188, "SuperDropDown.m_IsFirstSet offset mismatch");
static_assert(offsetof(SuperDropDown, m_IsSelectedHash) == 0x18C, "SuperDropDown.m_IsSelectedHash offset mismatch");
static_assert(offsetof(SuperDropDown, m_SelectedHash) == 0x190, "SuperDropDown.m_SelectedHash offset mismatch");
static_assert(offsetof(SuperDropDown, m_NormalHash) == 0x194, "SuperDropDown.m_NormalHash offset mismatch");
static_assert(offsetof(SuperDropDown, onSelectTrigger) == 0x198, "SuperDropDown.onSelectTrigger offset mismatch");
static_assert(offsetof(SuperDropDown, onDeselectTrigger) == 0x1A0, "SuperDropDown.onDeselectTrigger offset mismatch");
static_assert(offsetof(SuperDropDown, mOnSetShowItemOption) == 0x1A8, "SuperDropDown.mOnSetShowItemOption offset mismatch");
static_assert(offsetof(SuperDropDown, mOnSetSelectOption) == 0x1B0, "SuperDropDown.mOnSetSelectOption offset mismatch");
static_assert(offsetof(SuperDropDown, mOnToggleClick) == 0x1B8, "SuperDropDown.mOnToggleClick offset mismatch");
static_assert(offsetof(SuperDropDown, bindingPanel) == 0x1C0, "SuperDropDown.bindingPanel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
