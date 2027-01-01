#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE702250)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE702350)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE702FB0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE704A10)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE704C70)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xE704D00)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHBUTTONHINT_OFFSET UNITYSDK_OFFSET(0xE704740)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0xE7044C0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHLOCALIZEDTEXTS_OFFSET UNITYSDK_OFFSET(0xE703DA0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xE705020)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHARROWBUTTON_OFFSET UNITYSDK_OFFSET(0xE7050D0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHPAGEINFO_OFFSET UNITYSDK_OFFSET(0xE704180)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONAVATARSCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xE7052E0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHTABLIST_OFFSET UNITYSDK_OFFSET(0xE704570)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE7047C0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETTABITEM_OFFSET UNITYSDK_OFFSET(0xE705340)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETAVATARITEM_OFFSET UNITYSDK_OFFSET(0xE705710)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE703CF0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETAVATARITEM_B_16_0_OFFSET UNITYSDK_OFFSET(0xE705B60)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillDisplayWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85177u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeBtnArrowExpand = 0x68u;
    static constexpr ::std::size_t kField_m_PathIcon = 0x70u;
    static constexpr ::std::size_t kField_m_TabListView = 0x78u;
    static constexpr ::std::size_t kField_m_ScrollRectAvatarList = 0x80u;
    static constexpr ::std::size_t kField_m_BtnArrowLoader = 0x88u;
    static constexpr ::std::size_t kField_m_TxtAvatarName = 0x90u;
    static constexpr ::std::size_t kField_m_BtnArrow = 0x98u;
    static constexpr ::std::size_t kField_m_Messenger = 0xA0u;
    static constexpr ::std::size_t kField_m_TxtDesc = 0xA8u;
    static constexpr ::std::size_t kField_m_AvatarListView = 0xB0u;
    static constexpr ::std::size_t kField_m_UiStateCtrl = 0xB8u;
    static constexpr ::std::size_t kField_m_BtnClose = 0xC0u;
    static constexpr ::std::size_t kField_m_TxtSkillName = 0xC8u;
    static constexpr ::std::size_t kField_m_TxtMainSkillName = 0xD0u;
    static constexpr ::std::size_t kField_m_BtnToggleDesc = 0xD8u;
    static constexpr ::std::size_t kField_m_InControlBtn = 0xE0u;
    static constexpr ::std::size_t kField_m_NodeBtnArrowCollapse = 0xE8u;
    static constexpr ::std::size_t kField_m_BtnDesc = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE702250u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE702350u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE702FB0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE704A10u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnCloseMessage = 0xE704C70u;
    static constexpr ::std::uintptr_t kRva_m_OnPropertyChanged = 0xE704D00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshButtonHint = 0xE704740u;
    static constexpr ::std::uintptr_t kRva_m_RefreshButtonStatus = 0xE7044C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLocalizedTexts = 0xE703DA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshState = 0xE705020u;
    static constexpr ::std::uintptr_t kRva_m_RefreshArrowButton = 0xE7050D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPageInfo = 0xE704180u;
    static constexpr ::std::uintptr_t kRva_m_OnAvatarsCollectionChanged = 0xE7052E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTabList = 0xE704570u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAvatarList = 0xE7047C0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetTabItem = 0xE705340u;
    static constexpr ::std::uintptr_t kRva_m_OnGetAvatarItem = 0xE705710u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE703CF0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGetAvatarItem_b_u_16_0 = 0xE705B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillDisplayWindow_TypeDefinitionIndex = 85177u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillDisplayWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillDisplayWindow__u_u_c;
    ::UnityEngine::RectTransform* m_NodeBtnArrowExpand; // 0x68
    ::UnityEngine::UI::Image* m_PathIcon; // 0x70
    ::SuperScrollView::LoopListView2* m_TabListView; // 0x78
    ::UnityEngine::UI::ScrollRect* m_ScrollRectAvatarList; // 0x80
    ::RPG::Client::PrefabLoadMeta* m_BtnArrowLoader; // 0x88
    ::RPG::Client::LocalizedText* m_TxtAvatarName; // 0x90
    ::RPG::Client::AnimatorButton* m_BtnArrow; // 0x98
    ::OBJANKHLNGO* m_Messenger; // 0xA0
    ::RPG::Client::LocalizedText* m_TxtDesc; // 0xA8
    ::SuperScrollView::LoopListView2* m_AvatarListView; // 0xB0
    ::RPG::Client::UIStateCtrl* m_UiStateCtrl; // 0xB8
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0xC0
    ::RPG::Client::LocalizedText* m_TxtSkillName; // 0xC8
    ::RPG::Client::LocalizedText* m_TxtMainSkillName; // 0xD0
    ::RPG::Client::AnimatorButton* m_BtnToggleDesc; // 0xD8
    ::RPG::Client::MonoInControlButton* m_InControlBtn; // 0xE0
    ::UnityEngine::RectTransform* m_NodeBtnArrowCollapse; // 0xE8
    ::RPG::Client::AnimatorButton* m_BtnDesc; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillDisplayViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE702250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillDisplayViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillDisplayViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE702350u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE702FB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE704A10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnCloseMessage = ::System::Void (*)(void*, ::AIGGGEGKODA*, const ::MethodInfo*);
    struct Hook_m_OnCloseMessage { static constexpr ::std::uintptr_t rva = 0xE704C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseMessage"; using Fn = Fn_m_OnCloseMessage; };
    ::System::Void m_OnCloseMessage(::AIGGGEGKODA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIGGGEGKODA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnPropertyChanged { static constexpr ::std::uintptr_t rva = 0xE704D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropertyChanged"; using Fn = Fn_m_OnPropertyChanged; };
    ::System::Void m_OnPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshButtonHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshButtonHint { static constexpr ::std::uintptr_t rva = 0xE704740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshButtonHint"; using Fn = Fn_m_RefreshButtonHint; };
    ::System::Void m_RefreshButtonHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHBUTTONHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHBUTTONHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshButtonStatus { static constexpr ::std::uintptr_t rva = 0xE7044C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshButtonStatus"; using Fn = Fn_m_RefreshButtonStatus; };
    ::System::Void m_RefreshButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLocalizedTexts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLocalizedTexts { static constexpr ::std::uintptr_t rva = 0xE703DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLocalizedTexts"; using Fn = Fn_m_RefreshLocalizedTexts; };
    ::System::Void m_RefreshLocalizedTexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHLOCALIZEDTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHLOCALIZEDTEXTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshState { static constexpr ::std::uintptr_t rva = 0xE705020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshState"; using Fn = Fn_m_RefreshState; };
    ::System::Void m_RefreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshArrowButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshArrowButton { static constexpr ::std::uintptr_t rva = 0xE7050D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshArrowButton"; using Fn = Fn_m_RefreshArrowButton; };
    ::System::Void m_RefreshArrowButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHARROWBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHARROWBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPageInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPageInfo { static constexpr ::std::uintptr_t rva = 0xE704180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPageInfo"; using Fn = Fn_m_RefreshPageInfo; };
    ::System::Void m_RefreshPageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHPAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHPAGEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAvatarsCollectionChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnAvatarsCollectionChanged { static constexpr ::std::uintptr_t rva = 0xE7052E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAvatarsCollectionChanged"; using Fn = Fn_m_OnAvatarsCollectionChanged; };
    ::System::Void m_OnAvatarsCollectionChanged(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONAVATARSCOLLECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONAVATARSCOLLECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshTabList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTabList { static constexpr ::std::uintptr_t rva = 0xE704570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTabList"; using Fn = Fn_m_RefreshTabList; };
    ::System::Void m_RefreshTabList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHTABLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHTABLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAvatarList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAvatarList { static constexpr ::std::uintptr_t rva = 0xE7047C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAvatarList"; using Fn = Fn_m_RefreshAvatarList; };
    ::System::Void m_RefreshAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_REFRESHAVATARLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetTabItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetTabItem { static constexpr ::std::uintptr_t rva = 0xE705340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetTabItem"; using Fn = Fn_m_OnGetTabItem; };
    ::SuperScrollView::LoopListViewItem2* m_OnGetTabItem(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETTABITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETTABITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnGetAvatarItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetAvatarItem { static constexpr ::std::uintptr_t rva = 0xE705710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAvatarItem"; using Fn = Fn_m_OnGetAvatarItem; };
    ::SuperScrollView::LoopListViewItem2* m_OnGetAvatarItem(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETAVATARITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETAVATARITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillDisplayViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE703CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillDisplayViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillDisplayViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGetAvatarItem_b_u_16_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGetAvatarItem_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xE705B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGetAvatarItem>b__16_0"; using Fn = Fn_u_u_OnGetAvatarItem_b_u_16_0; };
    ::System::Void u_u_OnGetAvatarItem_b_u_16_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETAVATARITEM_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLDISPLAYWINDOW_ONGETAVATARITEM_B_16_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillDisplayWindow) == 0xF8, "HimekoNovaSpecialSkillDisplayWindow size mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_NodeBtnArrowExpand) == 0x68, "HimekoNovaSpecialSkillDisplayWindow.m_NodeBtnArrowExpand offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_PathIcon) == 0x70, "HimekoNovaSpecialSkillDisplayWindow.m_PathIcon offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_TabListView) == 0x78, "HimekoNovaSpecialSkillDisplayWindow.m_TabListView offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_ScrollRectAvatarList) == 0x80, "HimekoNovaSpecialSkillDisplayWindow.m_ScrollRectAvatarList offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_BtnArrowLoader) == 0x88, "HimekoNovaSpecialSkillDisplayWindow.m_BtnArrowLoader offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_TxtAvatarName) == 0x90, "HimekoNovaSpecialSkillDisplayWindow.m_TxtAvatarName offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_BtnArrow) == 0x98, "HimekoNovaSpecialSkillDisplayWindow.m_BtnArrow offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_Messenger) == 0xA0, "HimekoNovaSpecialSkillDisplayWindow.m_Messenger offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_TxtDesc) == 0xA8, "HimekoNovaSpecialSkillDisplayWindow.m_TxtDesc offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_AvatarListView) == 0xB0, "HimekoNovaSpecialSkillDisplayWindow.m_AvatarListView offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_UiStateCtrl) == 0xB8, "HimekoNovaSpecialSkillDisplayWindow.m_UiStateCtrl offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_BtnClose) == 0xC0, "HimekoNovaSpecialSkillDisplayWindow.m_BtnClose offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_TxtSkillName) == 0xC8, "HimekoNovaSpecialSkillDisplayWindow.m_TxtSkillName offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_TxtMainSkillName) == 0xD0, "HimekoNovaSpecialSkillDisplayWindow.m_TxtMainSkillName offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_BtnToggleDesc) == 0xD8, "HimekoNovaSpecialSkillDisplayWindow.m_BtnToggleDesc offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_InControlBtn) == 0xE0, "HimekoNovaSpecialSkillDisplayWindow.m_InControlBtn offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_NodeBtnArrowCollapse) == 0xE8, "HimekoNovaSpecialSkillDisplayWindow.m_NodeBtnArrowCollapse offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillDisplayWindow, m_BtnDesc) == 0xF0, "HimekoNovaSpecialSkillDisplayWindow.m_BtnDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill
