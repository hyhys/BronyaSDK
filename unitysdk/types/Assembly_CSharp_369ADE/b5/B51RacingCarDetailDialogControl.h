#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD96F670)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD96DEE0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_BINDSTATITEMCONTROLS_OFFSET UNITYSDK_OFFSET(0xD96E160)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD96E5F0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONPROPERTYINFOCLICK_OFFSET UNITYSDK_OFFSET(0xD96EDF0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHACTIVESKILL_OFFSET UNITYSDK_OFFSET(0xD96E6C0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHSTATBARS_OFFSET UNITYSDK_OFFSET(0xD96EA10)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHDISPLAYMODE_OFFSET UNITYSDK_OFFSET(0xD96EB10)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHTARGETSTATICONS_OFFSET UNITYSDK_OFFSET(0xD96F210)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHDRIVERBONUSSECTION_OFFSET UNITYSDK_OFFSET(0xD96F290)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHBUFFSKILLLIST_OFFSET UNITYSDK_OFFSET(0xD96EC20)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONGETBUFFSKILLITEM_OFFSET UNITYSDK_OFFSET(0xD96F420)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_GETCONFIGREPO_OFFSET UNITYSDK_OFFSET(0xD96EF20)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_GETWINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD96EE50)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDetailDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87251u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillIcon = 0x40u;
    static constexpr ::std::size_t kField_m_SkillNameText = 0x48u;
    static constexpr ::std::size_t kField_m_SkillLevelText = 0x50u;
    static constexpr ::std::size_t kField_m_SkillDescText = 0x58u;
    static constexpr ::std::size_t kField_m_SkillLevelBar = 0x60u;
    static constexpr ::std::size_t kField_m_StatItemControls = 0x68u;
    static constexpr ::std::size_t kField_m_TitleContentStateCtrl = 0x70u;
    static constexpr ::std::size_t kField_m_BasePropTitleText = 0x78u;
    static constexpr ::std::size_t kField_m_TargetValueIconListControl = 0x80u;
    static constexpr ::std::size_t kField_m_DriverBonusRoot = 0x88u;
    static constexpr ::std::size_t kField_m_DriverIconCtrl = 0x90u;
    static constexpr ::std::size_t kField_m_DriverBonusText = 0x98u;
    static constexpr ::std::size_t kField_m_BuffSkillListView = 0xA0u;
    static constexpr ::std::size_t kField_m_FillOnEmptyList = 0xA8u;
    static constexpr ::std::size_t kField_m_ConfigRepo = 0xB0u;
    static constexpr ::std::size_t kField_m_WindowService = 0xB8u;
    static constexpr ::std::size_t kField_m_BuffSkillListInitialized = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96F670u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD96DEE0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_BindStatItemControls = 0xD96E160u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD96E5F0u;
    static constexpr ::std::uintptr_t kRva_OnPropertyInfoClick = 0xD96EDF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshActiveSkill = 0xD96E6C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStatBars = 0xD96EA10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDisplayMode = 0xD96EB10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTargetStatIcons = 0xD96F210u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDriverBonusSection = 0xD96F290u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffSkillList = 0xD96EC20u;
    static constexpr ::std::uintptr_t kRva_m_OnGetBuffSkillItem = 0xD96F420u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigRepo = 0xD96EF20u;
    static constexpr ::std::uintptr_t kRva_m_GetWindowService = 0xD96EE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDetailDialogControl_TypeDefinitionIndex = 87251u;
#pragma pack(push, 1)
class B51RacingCarDetailDialogControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::Image* m_SkillIcon; // 0x40
    ::RPG::Client::LocalizedText* m_SkillNameText; // 0x48
    ::RPG::Client::LocalizedText* m_SkillLevelText; // 0x50
    ::RPG::Client::LocalizedText* m_SkillDescText; // 0x58
    ::UnityEngine::UI::Slider* m_SkillLevelBar; // 0x60
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarStatItemControl*>* m_StatItemControls; // 0x68
    ::RPG::Client::UIStateCtrl* m_TitleContentStateCtrl; // 0x70
    ::RPG::Client::LocalizedText* m_BasePropTitleText; // 0x78
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListControl* m_TargetValueIconListControl; // 0x80
    ::UnityEngine::GameObject* m_DriverBonusRoot; // 0x88
    ::RPG::Client::UIStateCtrl* m_DriverIconCtrl; // 0x90
    ::RPG::Client::LocalizedText* m_DriverBonusText; // 0x98
    ::SuperScrollView::LoopListView2* m_BuffSkillListView; // 0xA0
    ::UnityEngine::Transform* m_FillOnEmptyList; // 0xA8
    ::BDHINPLKOPK* m_ConfigRepo; // 0xB0
    ::IDCOJJANCCK* m_WindowService; // 0xB8
    ::System::Boolean m_BuffSkillListInitialized; // 0xC0
    ::std::uint8_t _tail_pad_0xC1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD96DEE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_BindStatItemControls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindStatItemControls { static constexpr ::std::uintptr_t rva = 0xD96E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStatItemControls"; using Fn = Fn_m_BindStatItemControls; };
    ::System::Void m_BindStatItemControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_BINDSTATITEMCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_BINDSTATITEMCONTROLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD96E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropertyInfoClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPropertyInfoClick { static constexpr ::std::uintptr_t rva = 0xD96EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPropertyInfoClick"; using Fn = Fn_OnPropertyInfoClick; };
    ::System::Void OnPropertyInfoClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONPROPERTYINFOCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONPROPERTYINFOCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshActiveSkill = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshActiveSkill { static constexpr ::std::uintptr_t rva = 0xD96E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshActiveSkill"; using Fn = Fn_m_RefreshActiveSkill; };
    ::System::Void m_RefreshActiveSkill(::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHACTIVESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHACTIVESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStatBars = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshStatBars { static constexpr ::std::uintptr_t rva = 0xD96EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStatBars"; using Fn = Fn_m_RefreshStatBars; };
    ::System::Void m_RefreshStatBars(::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHSTATBARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHSTATBARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDisplayMode = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshDisplayMode { static constexpr ::std::uintptr_t rva = 0xD96EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDisplayMode"; using Fn = Fn_m_RefreshDisplayMode; };
    ::System::Void m_RefreshDisplayMode(::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHDISPLAYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHDISPLAYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTargetStatIcons = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshTargetStatIcons { static constexpr ::std::uintptr_t rva = 0xD96F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTargetStatIcons"; using Fn = Fn_m_RefreshTargetStatIcons; };
    ::System::Void m_RefreshTargetStatIcons(::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHTARGETSTATICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHTARGETSTATICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDriverBonusSection = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshDriverBonusSection { static constexpr ::std::uintptr_t rva = 0xD96F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDriverBonusSection"; using Fn = Fn_m_RefreshDriverBonusSection; };
    ::System::Void m_RefreshDriverBonusSection(::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHDRIVERBONUSSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHDRIVERBONUSSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBuffSkillList = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffSkillList { static constexpr ::std::uintptr_t rva = 0xD96EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuffSkillList"; using Fn = Fn_m_RefreshBuffSkillList; };
    ::System::Void m_RefreshBuffSkillList(::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHBUFFSKILLLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarDetailDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_REFRESHBUFFSKILLLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetBuffSkillItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetBuffSkillItem { static constexpr ::std::uintptr_t rva = 0xD96F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetBuffSkillItem"; using Fn = Fn_m_OnGetBuffSkillItem; };
    ::SuperScrollView::LoopListViewItem2* m_OnGetBuffSkillItem(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONGETBUFFSKILLITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_ONGETBUFFSKILLITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetConfigRepo = ::BDHINPLKOPK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfigRepo { static constexpr ::std::uintptr_t rva = 0xD96EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigRepo"; using Fn = Fn_m_GetConfigRepo; };
    ::BDHINPLKOPK* m_GetConfigRepo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_GETCONFIGREPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_GETCONFIGREPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWindowService = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWindowService { static constexpr ::std::uintptr_t rva = 0xD96EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWindowService"; using Fn = Fn_m_GetWindowService; };
    ::IDCOJJANCCK* m_GetWindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_GETWINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILDIALOGCONTROL_GETWINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDetailDialogControl) == 0xC8, "B51RacingCarDetailDialogControl size mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_SkillIcon) == 0x40, "B51RacingCarDetailDialogControl.m_SkillIcon offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_SkillNameText) == 0x48, "B51RacingCarDetailDialogControl.m_SkillNameText offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_SkillLevelText) == 0x50, "B51RacingCarDetailDialogControl.m_SkillLevelText offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_SkillDescText) == 0x58, "B51RacingCarDetailDialogControl.m_SkillDescText offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_SkillLevelBar) == 0x60, "B51RacingCarDetailDialogControl.m_SkillLevelBar offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_StatItemControls) == 0x68, "B51RacingCarDetailDialogControl.m_StatItemControls offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_TitleContentStateCtrl) == 0x70, "B51RacingCarDetailDialogControl.m_TitleContentStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_BasePropTitleText) == 0x78, "B51RacingCarDetailDialogControl.m_BasePropTitleText offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_TargetValueIconListControl) == 0x80, "B51RacingCarDetailDialogControl.m_TargetValueIconListControl offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_DriverBonusRoot) == 0x88, "B51RacingCarDetailDialogControl.m_DriverBonusRoot offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_DriverIconCtrl) == 0x90, "B51RacingCarDetailDialogControl.m_DriverIconCtrl offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_DriverBonusText) == 0x98, "B51RacingCarDetailDialogControl.m_DriverBonusText offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_BuffSkillListView) == 0xA0, "B51RacingCarDetailDialogControl.m_BuffSkillListView offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_FillOnEmptyList) == 0xA8, "B51RacingCarDetailDialogControl.m_FillOnEmptyList offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_ConfigRepo) == 0xB0, "B51RacingCarDetailDialogControl.m_ConfigRepo offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_WindowService) == 0xB8, "B51RacingCarDetailDialogControl.m_WindowService offset mismatch");
static_assert(offsetof(B51RacingCarDetailDialogControl, m_BuffSkillListInitialized) == 0xC0, "B51RacingCarDetailDialogControl.m_BuffSkillListInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
