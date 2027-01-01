#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomButton.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/to/ToggleButton__InitialMemento.h"

#define RPG_CLIENT_TOGGLEBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xF716C10)
#define RPG_CLIENT_TOGGLEBUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF715600)
#define RPG_CLIENT_TOGGLEBUTTON_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xF715820)
#define RPG_CLIENT_TOGGLEBUTTON_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xF715940)
#define RPG_CLIENT_TOGGLEBUTTON_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xF715C30)
#define RPG_CLIENT_TOGGLEBUTTON_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xF715D90)
#define RPG_CLIENT_TOGGLEBUTTON_AWAKE_OFFSET UNITYSDK_OFFSET(0xF715DF0)
#define RPG_CLIENT_TOGGLEBUTTON_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF716030)
#define RPG_CLIENT_TOGGLEBUTTON_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF7161A0)
#define RPG_CLIENT_TOGGLEBUTTON_SETISONWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0xF716230)
#define RPG_CLIENT_TOGGLEBUTTON_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF7163F0)
#define RPG_CLIENT_TOGGLEBUTTON_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF716430)
#define RPG_CLIENT_TOGGLEBUTTON_ISINPROTECTEDCD_OFFSET UNITYSDK_OFFSET(0xF7156C0)
#define RPG_CLIENT_TOGGLEBUTTON_INTERNALTOGGLE_OFFSET UNITYSDK_OFFSET(0xF715720)
#define RPG_CLIENT_TOGGLEBUTTON_SET_OFFSET UNITYSDK_OFFSET(0xF716280)
#define RPG_CLIENT_TOGGLEBUTTON_RESETTRIGGER_OFFSET UNITYSDK_OFFSET(0xF715F20)
#define RPG_CLIENT_TOGGLEBUTTON_PLAYEFFECT_OFFSET UNITYSDK_OFFSET(0xF715AF0)
#define RPG_CLIENT_TOGGLEBUTTON_SETTOGGLEGROUP_OFFSET UNITYSDK_OFFSET(0xF716090)
#define RPG_CLIENT_TOGGLEBUTTON_GET_GROUP_OFFSET UNITYSDK_OFFSET(0xF716B40)
#define RPG_CLIENT_TOGGLEBUTTON_SET_GROUP_OFFSET UNITYSDK_OFFSET(0xF716B90)
#define RPG_CLIENT_TOGGLEBUTTON_GET_ISON_OFFSET UNITYSDK_OFFSET(0xF7164C0)
#define RPG_CLIENT_TOGGLEBUTTON_SET_ISON_OFFSET UNITYSDK_OFFSET(0xF716510)
#define RPG_CLIENT_TOGGLEBUTTON_GET_PROTECTEDCD_OFFSET UNITYSDK_OFFSET(0xF716BF0)
#define RPG_CLIENT_TOGGLEBUTTON_SET_PROTECTEDCD_OFFSET UNITYSDK_OFFSET(0xF716C00)

namespace RPG::Client {
namespace offsets {
struct ToggleButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75987u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onValueChanged = 0x158u;
    static constexpr ::std::size_t kField_m_ProtectedCD_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_Group = 0x168u;
    static constexpr ::std::size_t kField_m_IsOn = 0x170u;
    static constexpr ::std::size_t kField_m_ProtectedCD = 0x174u;
    static constexpr ::std::size_t kField_m_LastClickTime = 0x178u;
    static constexpr ::std::size_t kField_m_Animator = 0x180u;
    static constexpr ::std::size_t kField_m_InitialMemento = 0x188u;
    static constexpr ::std::size_t kField_m_HighlightedHash = 0x18Cu;
    static constexpr ::std::size_t kField_m_PressedHash = 0x190u;
    static constexpr ::std::size_t kField_m_SelectedHash = 0x194u;
    static constexpr ::std::size_t kField_m_NormalHash = 0x198u;
    static constexpr ::std::size_t kField_m_IsSelectedHash = 0x19Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF716C10u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xF715600u;
    static constexpr int kSlot_OnPointerClick = 43;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0xF715820u;
    static constexpr int kSlot_OnPointerEnter = 35;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xF715940u;
    static constexpr int kSlot_OnPointerExit = 36;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xF715C30u;
    static constexpr int kSlot_OnPointerDown = 33;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xF715D90u;
    static constexpr int kSlot_OnSubmit = 44;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF715DF0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF716030u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF7161A0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_SetIsOnWithoutNotify = 0xF716230u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF7163F0u;
    static constexpr int kSlot_Spawned = 49;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF716430u;
    static constexpr int kSlot_Despawned = 50;
    static constexpr ::std::uintptr_t kRva_m_IsInProtectedCD = 0xF7156C0u;
    static constexpr ::std::uintptr_t kRva_m_InternalToggle = 0xF715720u;
    static constexpr ::std::uintptr_t kRva_m_Set = 0xF716280u;
    static constexpr ::std::uintptr_t kRva_m_ResetTrigger = 0xF715F20u;
    static constexpr ::std::uintptr_t kRva_m_PlayEffect = 0xF715AF0u;
    static constexpr ::std::uintptr_t kRva_m_SetToggleGroup = 0xF716090u;
    static constexpr ::std::uintptr_t kRva_get_Group = 0xF716B40u;
    static constexpr ::std::uintptr_t kRva_set_Group = 0xF716B90u;
    static constexpr ::std::uintptr_t kRva_get_IsOn = 0xF7164C0u;
    static constexpr ::std::uintptr_t kRva_set_IsOn = 0xF716510u;
    static constexpr ::std::uintptr_t kRva_get_ProtectedCD = 0xF716BF0u;
    static constexpr ::std::uintptr_t kRva_set_ProtectedCD = 0xF716C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToggleButton_TypeDefinitionIndex = 75987u;
#pragma pack(push, 1)
class ToggleButton : public ::RPG::Client::CustomButton {
public:
    using InitialMemento = ::RPG::Client::ToggleButton__InitialMemento;
    using ToggleEvent = ::RPG::Client::ToggleButton__ToggleEvent;
    ::RPG::Client::ToggleButton__ToggleEvent* onValueChanged; // 0x158
    ::System::Single m_ProtectedCD_k_u_BackingField; // 0x160
    ::std::uint8_t _pad_0x164[0x4];
    ::RPG::Client::ToggleButtonGroup* m_Group; // 0x168
    ::System::Boolean m_IsOn; // 0x170
    ::std::uint8_t _pad_0x171[0x3];
    ::System::Single m_ProtectedCD; // 0x174
    ::System::Single m_LastClickTime; // 0x178
    ::std::uint8_t _pad_0x17C[0x4];
    ::UnityEngine::Animator* m_Animator; // 0x180
    ::RPG::Client::ToggleButton__InitialMemento m_InitialMemento; // 0x188
    ::std::uint8_t _pad_0x18A[0x2];
    ::System::Int32 m_HighlightedHash; // 0x18C
    ::System::Int32 m_PressedHash; // 0x190
    ::System::Int32 m_SelectedHash; // 0x194
    ::System::Int32 m_NormalHash; // 0x198
    ::System::Int32 m_IsSelectedHash; // 0x19C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF716C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xF715600u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0xF715820u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xF715940u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xF715C30u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xF715D90u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF715DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF716030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF7161A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetIsOnWithoutNotify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsOnWithoutNotify { static constexpr ::std::uintptr_t rva = 0xF716230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsOnWithoutNotify"; using Fn = Fn_SetIsOnWithoutNotify; };
    ::System::Void SetIsOnWithoutNotify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_SETISONWITHOUTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_SETISONWITHOUTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF7163F0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF716430u; static constexpr int slot = 50; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_m_IsInProtectedCD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInProtectedCD { static constexpr ::std::uintptr_t rva = 0xF7156C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInProtectedCD"; using Fn = Fn_m_IsInProtectedCD; };
    ::System::Boolean m_IsInProtectedCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_ISINPROTECTEDCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_ISINPROTECTEDCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InternalToggle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InternalToggle { static constexpr ::std::uintptr_t rva = 0xF715720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InternalToggle"; using Fn = Fn_m_InternalToggle; };
    ::System::Void m_InternalToggle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_INTERNALTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_INTERNALTOGGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Set = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Set { static constexpr ::std::uintptr_t rva = 0xF716280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Set"; using Fn = Fn_m_Set; };
    ::System::Void m_Set(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ResetTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetTrigger { static constexpr ::std::uintptr_t rva = 0xF715F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetTrigger"; using Fn = Fn_m_ResetTrigger; };
    ::System::Void m_ResetTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_RESETTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_RESETTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayEffect { static constexpr ::std::uintptr_t rva = 0xF715AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayEffect"; using Fn = Fn_m_PlayEffect; };
    ::System::Void m_PlayEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_PLAYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_PLAYEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetToggleGroup = ::System::Void (*)(void*, ::RPG::Client::ToggleButtonGroup*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetToggleGroup { static constexpr ::std::uintptr_t rva = 0xF716090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetToggleGroup"; using Fn = Fn_m_SetToggleGroup; };
    ::System::Void m_SetToggleGroup(::RPG::Client::ToggleButtonGroup* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_SETTOGGLEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ToggleButtonGroup*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_SETTOGGLEGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Group = ::RPG::Client::ToggleButtonGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Group { static constexpr ::std::uintptr_t rva = 0xF716B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Group"; using Fn = Fn_get_Group; };
    ::RPG::Client::ToggleButtonGroup* get_Group(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_GET_GROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ToggleButtonGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_GET_GROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Group = ::System::Void (*)(void*, ::RPG::Client::ToggleButtonGroup*, const ::MethodInfo*);
    struct Hook_set_Group { static constexpr ::std::uintptr_t rva = 0xF716B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Group"; using Fn = Fn_set_Group; };
    ::System::Void set_Group(::RPG::Client::ToggleButtonGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_SET_GROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ToggleButtonGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_SET_GROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOn { static constexpr ::std::uintptr_t rva = 0xF7164C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOn"; using Fn = Fn_get_IsOn; };
    ::System::Boolean get_IsOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_GET_ISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_GET_ISON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOn { static constexpr ::std::uintptr_t rva = 0xF716510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOn"; using Fn = Fn_set_IsOn; };
    ::System::Void set_IsOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_SET_ISON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_SET_ISON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProtectedCD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtectedCD { static constexpr ::std::uintptr_t rva = 0xF716BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtectedCD"; using Fn = Fn_get_ProtectedCD; };
    ::System::Single get_ProtectedCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_GET_PROTECTEDCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_GET_PROTECTEDCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProtectedCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ProtectedCD { static constexpr ::std::uintptr_t rva = 0xF716C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProtectedCD"; using Fn = Fn_set_ProtectedCD; };
    ::System::Void set_ProtectedCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOGGLEBUTTON_SET_PROTECTEDCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOGGLEBUTTON_SET_PROTECTEDCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToggleButton) == 0x1A0, "ToggleButton size mismatch");
static_assert(offsetof(ToggleButton, onValueChanged) == 0x158, "ToggleButton.onValueChanged offset mismatch");
static_assert(offsetof(ToggleButton, m_ProtectedCD_k_u_BackingField) == 0x160, "ToggleButton.m_ProtectedCD_k_u_BackingField offset mismatch");
static_assert(offsetof(ToggleButton, m_Group) == 0x168, "ToggleButton.m_Group offset mismatch");
static_assert(offsetof(ToggleButton, m_IsOn) == 0x170, "ToggleButton.m_IsOn offset mismatch");
static_assert(offsetof(ToggleButton, m_ProtectedCD) == 0x174, "ToggleButton.m_ProtectedCD offset mismatch");
static_assert(offsetof(ToggleButton, m_LastClickTime) == 0x178, "ToggleButton.m_LastClickTime offset mismatch");
static_assert(offsetof(ToggleButton, m_Animator) == 0x180, "ToggleButton.m_Animator offset mismatch");
static_assert(offsetof(ToggleButton, m_InitialMemento) == 0x188, "ToggleButton.m_InitialMemento offset mismatch");
static_assert(offsetof(ToggleButton, m_HighlightedHash) == 0x18C, "ToggleButton.m_HighlightedHash offset mismatch");
static_assert(offsetof(ToggleButton, m_PressedHash) == 0x190, "ToggleButton.m_PressedHash offset mismatch");
static_assert(offsetof(ToggleButton, m_SelectedHash) == 0x194, "ToggleButton.m_SelectedHash offset mismatch");
static_assert(offsetof(ToggleButton, m_NormalHash) == 0x198, "ToggleButton.m_NormalHash offset mismatch");
static_assert(offsetof(ToggleButton, m_IsSelectedHash) == 0x19C, "ToggleButton.m_IsSelectedHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
