#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIButtonSoundType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/bu/Button.h"

#define RPG_CLIENT_CUSTOMBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xDE953A0)
#define RPG_CLIENT_CUSTOMBUTTON_ISPOINTINRECT_OFFSET UNITYSDK_OFFSET(0xDE942C0)
#define RPG_CLIENT_CUSTOMBUTTON_IGNOREPOINTDISTANCECHECK_OFFSET UNITYSDK_OFFSET(0xDE94670)
#define RPG_CLIENT_CUSTOMBUTTON_SUBSCRIBECLICKEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xDE946E0)
#define RPG_CLIENT_CUSTOMBUTTON_UNSUBSCRIBEALLCLICKEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xDE94820)
#define RPG_CLIENT_CUSTOMBUTTON_SUBMIT_OFFSET UNITYSDK_OFFSET(0xDE948B0)
#define RPG_CLIENT_CUSTOMBUTTON_POSTBUTTONSOUND_OFFSET UNITYSDK_OFFSET(0xDE94A70)
#define RPG_CLIENT_CUSTOMBUTTON_AWAKE_OFFSET UNITYSDK_OFFSET(0xDE94C90)
#define RPG_CLIENT_CUSTOMBUTTON_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xDE94D50)
#define RPG_CLIENT_CUSTOMBUTTON_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xDE94EF0)
#define RPG_CLIENT_CUSTOMBUTTON_ONSELECT_OFFSET UNITYSDK_OFFSET(0xDE94FF0)
#define RPG_CLIENT_CUSTOMBUTTON_ONDESELECT_OFFSET UNITYSDK_OFFSET(0xDE95100)
#define RPG_CLIENT_CUSTOMBUTTON_SETMOBILEHOVERENABLE_OFFSET UNITYSDK_OFFSET(0xDE95180)
#define RPG_CLIENT_CUSTOMBUTTON_INITNAVIGATIONMODE_OFFSET UNITYSDK_OFFSET(0xDE95270)
#define RPG_CLIENT_CUSTOMBUTTON_GET_CANHOVER_OFFSET UNITYSDK_OFFSET(0xDE94E60)
#define RPG_CLIENT_CUSTOMBUTTON_GET_ISFORBIDBUTTONCHECK_OFFSET UNITYSDK_OFFSET(0xDE95300)
#define RPG_CLIENT_CUSTOMBUTTON_SET_ISFORBIDBUTTONCHECK_OFFSET UNITYSDK_OFFSET(0xDE95350)

namespace RPG::Client {
namespace offsets {
struct CustomButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75810u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFirstSet = 0x110u;
    static constexpr ::std::size_t kField_m_IsForbidButtonCheck = 0x111u;
    static constexpr ::std::size_t kField_m_TmpRect = 0x118u;
    static constexpr ::std::size_t kField_m_EnableMobileHover = 0x120u;
    static constexpr ::std::size_t kField_IsSelectDisabled = 0x121u;
    static constexpr ::std::size_t kField_onSelectTrigger = 0x128u;
    static constexpr ::std::size_t kField_onDeselectTrigger = 0x130u;
    static constexpr ::std::size_t kField_onPointerEnterTrigger = 0x138u;
    static constexpr ::std::size_t kField_onPointerExitTrigger = 0x140u;
    static constexpr ::std::size_t kField_IsSelectedByController = 0x148u;
    static constexpr ::std::size_t kField_SoundType = 0x14Cu;
    static constexpr ::std::size_t kField_SpecialSoundEvent = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE953A0u;
    static constexpr ::std::uintptr_t kRva_IsPointInRect = 0xDE942C0u;
    static constexpr ::std::uintptr_t kRva_IgnorePointDistanceCheck = 0xDE94670u;
    static constexpr int kSlot_IgnorePointDistanceCheck = 45;
    static constexpr ::std::uintptr_t kRva_SubscribeClickEventListener = 0xDE946E0u;
    static constexpr ::std::uintptr_t kRva_UnsubscribeAllClickEventListener = 0xDE94820u;
    static constexpr ::std::uintptr_t kRva_Submit = 0xDE948B0u;
    static constexpr ::std::uintptr_t kRva_PostButtonSound = 0xDE94A70u;
    static constexpr int kSlot_PostButtonSound = 48;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDE94C90u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xDE94D50u;
    static constexpr int kSlot_OnPointerExit = 36;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0xDE94EF0u;
    static constexpr int kSlot_OnPointerEnter = 35;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xDE94FF0u;
    static constexpr int kSlot_OnSelect = 37;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0xDE95100u;
    static constexpr int kSlot_OnDeselect = 38;
    static constexpr ::std::uintptr_t kRva_SetMobileHoverEnable = 0xDE95180u;
    static constexpr ::std::uintptr_t kRva_m_InitNavigationMode = 0xDE95270u;
    static constexpr ::std::uintptr_t kRva_get_u_CanHover = 0xDE94E60u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidButtonCheck = 0xDE95300u;
    static constexpr ::std::uintptr_t kRva_set_IsForbidButtonCheck = 0xDE95350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomButton_TypeDefinitionIndex = 75810u;
#pragma pack(push, 1)
class CustomButton : public ::UnityEngine::UI::Button {
public:
    using VoidDelegate = ::RPG::Client::CustomButton__VoidDelegate;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::CustomButton__u_u_c_u_DisplayClass2_0;
    ::System::Boolean m_IsFirstSet; // 0x110
    ::System::Boolean m_IsForbidButtonCheck; // 0x111
    ::std::uint8_t _pad_0x112[0x6];
    ::UnityEngine::RectTransform* m_TmpRect; // 0x118
    ::System::Boolean m_EnableMobileHover; // 0x120
    ::System::Boolean IsSelectDisabled; // 0x121
    ::std::uint8_t _pad_0x122[0x6];
    ::RPG::Client::CustomButton__VoidDelegate* onSelectTrigger; // 0x128
    ::RPG::Client::CustomButton__VoidDelegate* onDeselectTrigger; // 0x130
    ::RPG::Client::CustomButton__VoidDelegate* onPointerEnterTrigger; // 0x138
    ::RPG::Client::CustomButton__VoidDelegate* onPointerExitTrigger; // 0x140
    ::System::Boolean IsSelectedByController; // 0x148
    ::std::uint8_t _pad_0x149[0x3];
    ::RPG::Client::UIButtonSoundType SoundType; // 0x14C
    ::System::String* SpecialSoundEvent; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE953A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPointInRect = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_IsPointInRect { static constexpr ::std::uintptr_t rva = 0xDE942C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointInRect"; using Fn = Fn_IsPointInRect; };
    ::System::Boolean IsPointInRect(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_ISPOINTINRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_ISPOINTINRECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IgnorePointDistanceCheck = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_IgnorePointDistanceCheck { static constexpr ::std::uintptr_t rva = 0xDE94670u; static constexpr int slot = 45; static constexpr ::std::string_view name = "IgnorePointDistanceCheck"; using Fn = Fn_IgnorePointDistanceCheck; };
    ::System::Boolean IgnorePointDistanceCheck(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_IGNOREPOINTDISTANCECHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_IGNOREPOINTDISTANCECHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnorePointDistanceCheck(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_SubscribeClickEventListener = ::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SubscribeClickEventListener { static constexpr ::std::uintptr_t rva = 0xDE946E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubscribeClickEventListener"; using Fn = Fn_SubscribeClickEventListener; };
    ::System::Action* SubscribeClickEventListener(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_SUBSCRIBECLICKEVENTLISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_SUBSCRIBECLICKEVENTLISTENER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnsubscribeAllClickEventListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsubscribeAllClickEventListener { static constexpr ::std::uintptr_t rva = 0xDE94820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsubscribeAllClickEventListener"; using Fn = Fn_UnsubscribeAllClickEventListener; };
    ::System::Void UnsubscribeAllClickEventListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_UNSUBSCRIBEALLCLICKEVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_UNSUBSCRIBEALLCLICKEVENTLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0xDE948B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostButtonSound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostButtonSound { static constexpr ::std::uintptr_t rva = 0xDE94A70u; static constexpr int slot = 48; static constexpr ::std::string_view name = "PostButtonSound"; using Fn = Fn_PostButtonSound; };
    ::System::Void PostButtonSound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_POSTBUTTONSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_POSTBUTTONSOUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PostButtonSound() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDE94C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xDE94D50u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0xDE94EF0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xDE94FF0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0xDE95100u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_SetMobileHoverEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMobileHoverEnable { static constexpr ::std::uintptr_t rva = 0xDE95180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMobileHoverEnable"; using Fn = Fn_SetMobileHoverEnable; };
    ::System::Void SetMobileHoverEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_SETMOBILEHOVERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_SETMOBILEHOVERENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitNavigationMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNavigationMode { static constexpr ::std::uintptr_t rva = 0xDE95270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNavigationMode"; using Fn = Fn_m_InitNavigationMode; };
    ::System::Void m_InitNavigationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_INITNAVIGATIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_INITNAVIGATIONMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CanHover = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CanHover { static constexpr ::std::uintptr_t rva = 0xDE94E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CanHover"; using Fn = Fn_get_u_CanHover; };
    ::System::Boolean get_u_CanHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_GET_CANHOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_GET_CANHOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForbidButtonCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidButtonCheck { static constexpr ::std::uintptr_t rva = 0xDE95300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidButtonCheck"; using Fn = Fn_get_IsForbidButtonCheck; };
    ::System::Boolean get_IsForbidButtonCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_GET_ISFORBIDBUTTONCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_GET_ISFORBIDBUTTONCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForbidButtonCheck = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForbidButtonCheck { static constexpr ::std::uintptr_t rva = 0xDE95350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForbidButtonCheck"; using Fn = Fn_set_IsForbidButtonCheck; };
    ::System::Void set_IsForbidButtonCheck(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBUTTON_SET_ISFORBIDBUTTONCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBUTTON_SET_ISFORBIDBUTTONCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomButton) == 0x158, "CustomButton size mismatch");
static_assert(offsetof(CustomButton, m_IsFirstSet) == 0x110, "CustomButton.m_IsFirstSet offset mismatch");
static_assert(offsetof(CustomButton, m_IsForbidButtonCheck) == 0x111, "CustomButton.m_IsForbidButtonCheck offset mismatch");
static_assert(offsetof(CustomButton, m_TmpRect) == 0x118, "CustomButton.m_TmpRect offset mismatch");
static_assert(offsetof(CustomButton, m_EnableMobileHover) == 0x120, "CustomButton.m_EnableMobileHover offset mismatch");
static_assert(offsetof(CustomButton, IsSelectDisabled) == 0x121, "CustomButton.IsSelectDisabled offset mismatch");
static_assert(offsetof(CustomButton, onSelectTrigger) == 0x128, "CustomButton.onSelectTrigger offset mismatch");
static_assert(offsetof(CustomButton, onDeselectTrigger) == 0x130, "CustomButton.onDeselectTrigger offset mismatch");
static_assert(offsetof(CustomButton, onPointerEnterTrigger) == 0x138, "CustomButton.onPointerEnterTrigger offset mismatch");
static_assert(offsetof(CustomButton, onPointerExitTrigger) == 0x140, "CustomButton.onPointerExitTrigger offset mismatch");
static_assert(offsetof(CustomButton, IsSelectedByController) == 0x148, "CustomButton.IsSelectedByController offset mismatch");
static_assert(offsetof(CustomButton, SoundType) == 0x14C, "CustomButton.SoundType offset mismatch");
static_assert(offsetof(CustomButton, SpecialSoundEvent) == 0x150, "CustomButton.SpecialSoundEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
