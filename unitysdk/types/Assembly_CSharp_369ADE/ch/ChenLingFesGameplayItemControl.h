#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCE5B00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETMESSAGER_OFFSET UNITYSDK_OFFSET(0xDCE3460)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xDCE34B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_GETCENTERWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDCE3660)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_PLAYFADEIN_OFFSET_2 UNITYSDK_OFFSET(0xDCE35A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCE3790)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE3940)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDCE4F80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONCLICKROOT_OFFSET UNITYSDK_OFFSET(0xDCE5160)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONCLICKDETAIL_OFFSET UNITYSDK_OFFSET(0xDCE5460)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONSELECTHANDLER_OFFSET UNITYSDK_OFFSET(0xDCE5500)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_TRYSHOWITEMDETAIL_OFFSET UNITYSDK_OFFSET(0xDCE5270)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_CANINTERACT_OFFSET UNITYSDK_OFFSET(0xDCE5210)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONDATAPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xDCE5570)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_REFRESHNAMETEXT_OFFSET UNITYSDK_OFFSET(0xDCE4200)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONENABLERAYCASTCHANGED_OFFSET UNITYSDK_OFFSET(0xDCE5770)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPTAGS_OFFSET UNITYSDK_OFFSET(0xDCE4370)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPRARITY_OFFSET UNITYSDK_OFFSET(0xDCE49E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPSTATES_OFFSET UNITYSDK_OFFSET(0xDCE4BC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE4150)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xDCE5AA0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86754u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnClickItem = 0x40u;
    static constexpr ::std::size_t kField_OnSelectItem = 0x48u;
    static constexpr ::std::size_t kField_CanInteract = 0x50u;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x58u;
    static constexpr ::std::size_t kField_m_GamepadBtnDetail = 0x60u;
    static constexpr ::std::size_t kField_m_Anim = 0x68u;
    static constexpr ::std::size_t kField_m_TextName = 0x70u;
    static constexpr ::std::size_t kField_m_TagLoadMeta = 0x78u;
    static constexpr ::std::size_t kField_m_Tags = 0x80u;
    static constexpr ::std::size_t kField_m_ImageIcon = 0x88u;
    static constexpr ::std::size_t kField_m_Cast = 0x90u;
    static constexpr ::std::size_t kField_m_UIStateCtrl = 0x98u;
    static constexpr ::std::size_t kField_m_CanvasGroup = 0xA0u;
    static constexpr ::std::size_t kField_m_RootCanvasGroup = 0xA8u;
    static constexpr ::std::size_t kField_m_IsDragging = 0xB0u;
    static constexpr ::std::size_t kField_m_Messenger = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCE5B00u;
    static constexpr ::std::uintptr_t kRva_SetMessager = 0xDCE3460u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xDCE34B0u;
    static constexpr ::std::uintptr_t kRva_GetCenterWorldPosition = 0xDCE3660u;
    static constexpr ::std::uintptr_t kRva_m_PlayFadeIn = 0xDCE35A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCE3790u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDCE3940u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDCE4F80u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnClickRoot = 0xDCE5160u;
    static constexpr ::std::uintptr_t kRva_m_OnClickDetail = 0xDCE5460u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectHandler = 0xDCE5500u;
    static constexpr ::std::uintptr_t kRva_m_TryShowItemDetail = 0xDCE5270u;
    static constexpr ::std::uintptr_t kRva_m_CanInteract = 0xDCE5210u;
    static constexpr ::std::uintptr_t kRva_m_OnDataPropertyChanged = 0xDCE5570u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNameText = 0xDCE4200u;
    static constexpr ::std::uintptr_t kRva_m_OnEnableRayCastChanged = 0xDCE5770u;
    static constexpr ::std::uintptr_t kRva_m_SetupTags = 0xDCE4370u;
    static constexpr ::std::uintptr_t kRva_m_SetupRarity = 0xDCE49E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupStates = 0xDCE4BC0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDCE4150u;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0xDCE5AA0u;
    static constexpr int kSlot_IsRaycastLocationValid = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayItemControl_TypeDefinitionIndex = 86754u;
#pragma pack(push, 1)
class ChenLingFesGameplayItemControl : public ::Sofa::BaseSofaControl {
public:
    ::Il2CppObject* OnClickItem; // 0x40
    ::Il2CppObject* OnSelectItem; // 0x48
    ::Il2CppObject* CanInteract; // 0x50
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x58
    ::RPG::Client::AnimatorButton* m_GamepadBtnDetail; // 0x60
    ::UnityEngine::Animation* m_Anim; // 0x68
    ::UnityEngine::UI::Text* m_TextName; // 0x70
    ::RPG::Client::PrefabLoadMeta* m_TagLoadMeta; // 0x78
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemTagMiniControl*>* m_Tags; // 0x80
    ::UnityEngine::UI::Image* m_ImageIcon; // 0x88
    ::UnityEngine::UI::GraphicCast* m_Cast; // 0x90
    ::RPG::Client::UIStateCtrl* m_UIStateCtrl; // 0x98
    ::UnityEngine::CanvasGroup* m_CanvasGroup; // 0xA0
    ::UnityEngine::CanvasGroup* m_RootCanvasGroup; // 0xA8
    ::System::Boolean m_IsDragging; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::OBJANKHLNGO* m_Messenger; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCE5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMessager = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_SetMessager { static constexpr ::std::uintptr_t rva = 0xDCE3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMessager"; using Fn = Fn_SetMessager; };
    ::System::Void SetMessager(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETMESSAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETMESSAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xDCE34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCenterWorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterWorldPosition { static constexpr ::std::uintptr_t rva = 0xDCE3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCenterWorldPosition"; using Fn = Fn_GetCenterWorldPosition; };
    ::UnityEngine::Vector3 GetCenterWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_GETCENTERWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_GETCENTERWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xDCE35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayFadeIn"; using Fn = Fn_m_PlayFadeIn; };
    ::System::Void m_PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_PLAYFADEIN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_PLAYFADEIN_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCE3790u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDCE3940u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDCE4F80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnClickRoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickRoot { static constexpr ::std::uintptr_t rva = 0xDCE5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickRoot"; using Fn = Fn_m_OnClickRoot; };
    ::System::Void m_OnClickRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONCLICKROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONCLICKROOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickDetail { static constexpr ::std::uintptr_t rva = 0xDCE5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickDetail"; using Fn = Fn_m_OnClickDetail; };
    ::System::Void m_OnClickDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONCLICKDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONCLICKDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectHandler = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_m_OnSelectHandler { static constexpr ::std::uintptr_t rva = 0xDCE5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectHandler"; using Fn = Fn_m_OnSelectHandler; };
    ::System::Void m_OnSelectHandler(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONSELECTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONSELECTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryShowItemDetail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryShowItemDetail { static constexpr ::std::uintptr_t rva = 0xDCE5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowItemDetail"; using Fn = Fn_m_TryShowItemDetail; };
    ::System::Void m_TryShowItemDetail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_TRYSHOWITEMDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_TRYSHOWITEMDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanInteract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanInteract { static constexpr ::std::uintptr_t rva = 0xDCE5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanInteract"; using Fn = Fn_m_CanInteract; };
    ::System::Boolean m_CanInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_CANINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_CANINTERACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDataPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnDataPropertyChanged { static constexpr ::std::uintptr_t rva = 0xDCE5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDataPropertyChanged"; using Fn = Fn_m_OnDataPropertyChanged; };
    ::System::Void m_OnDataPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONDATAPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONDATAPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshNameText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshNameText { static constexpr ::std::uintptr_t rva = 0xDCE4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNameText"; using Fn = Fn_m_RefreshNameText; };
    ::System::Void m_RefreshNameText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_REFRESHNAMETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_REFRESHNAMETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnableRayCastChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnableRayCastChanged { static constexpr ::std::uintptr_t rva = 0xDCE5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnableRayCastChanged"; using Fn = Fn_m_OnEnableRayCastChanged; };
    ::System::Void m_OnEnableRayCastChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONENABLERAYCASTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ONENABLERAYCASTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTags { static constexpr ::std::uintptr_t rva = 0xDCE4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTags"; using Fn = Fn_m_SetupTags; };
    ::System::Void m_SetupTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPTAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupRarity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupRarity { static constexpr ::std::uintptr_t rva = 0xDCE49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupRarity"; using Fn = Fn_m_SetupRarity; };
    ::System::Void m_SetupRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPRARITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupStates { static constexpr ::std::uintptr_t rva = 0xDCE4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStates"; using Fn = Fn_m_SetupStates; };
    ::System::Void m_SetupStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_SETUPSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDCE4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayItemViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0xDCE5AA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYITEMCONTROL_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayItemControl) == 0xC0, "ChenLingFesGameplayItemControl size mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, OnClickItem) == 0x40, "ChenLingFesGameplayItemControl.OnClickItem offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, OnSelectItem) == 0x48, "ChenLingFesGameplayItemControl.OnSelectItem offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, CanInteract) == 0x50, "ChenLingFesGameplayItemControl.CanInteract offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_BtnRoot) == 0x58, "ChenLingFesGameplayItemControl.m_BtnRoot offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_GamepadBtnDetail) == 0x60, "ChenLingFesGameplayItemControl.m_GamepadBtnDetail offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_Anim) == 0x68, "ChenLingFesGameplayItemControl.m_Anim offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_TextName) == 0x70, "ChenLingFesGameplayItemControl.m_TextName offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_TagLoadMeta) == 0x78, "ChenLingFesGameplayItemControl.m_TagLoadMeta offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_Tags) == 0x80, "ChenLingFesGameplayItemControl.m_Tags offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_ImageIcon) == 0x88, "ChenLingFesGameplayItemControl.m_ImageIcon offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_Cast) == 0x90, "ChenLingFesGameplayItemControl.m_Cast offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_UIStateCtrl) == 0x98, "ChenLingFesGameplayItemControl.m_UIStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_CanvasGroup) == 0xA0, "ChenLingFesGameplayItemControl.m_CanvasGroup offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_RootCanvasGroup) == 0xA8, "ChenLingFesGameplayItemControl.m_RootCanvasGroup offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_IsDragging) == 0xB0, "ChenLingFesGameplayItemControl.m_IsDragging offset mismatch");
static_assert(offsetof(ChenLingFesGameplayItemControl, m_Messenger) == 0xB8, "ChenLingFesGameplayItemControl.m_Messenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
