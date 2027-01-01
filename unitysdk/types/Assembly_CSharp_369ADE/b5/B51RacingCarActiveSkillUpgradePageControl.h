#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD96D6E0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD96BEB0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD96C160)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD96C200)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD96C2F0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD96C580)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xD96C870)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD96C920)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_PLAYEXPANIMATION_OFFSET UNITYSDK_OFFSET(0xD96D070)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xD96D230)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHDAYBAR_OFFSET UNITYSDK_OFFSET(0xD96C9E0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHTITLE_OFFSET UNITYSDK_OFFSET(0xD96CCC0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHSKILLSVIEW_OFFSET UNITYSDK_OFFSET(0xD96CDE0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_BLOCKINTERACTION_OFFSET UNITYSDK_OFFSET(0xD96CF00)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_UNBLOCKINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xD96C640)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPMONOINCONTROLMOVESENABLE_OFFSET UNITYSDK_OFFSET(0xD96D360)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPNAVISCROLLERENABLE_OFFSET UNITYSDK_OFFSET(0xD96D2C0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPMONOINCONTROLTIPS_OFFSET UNITYSDK_OFFSET(0xD96D400)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_PLAYEXPANIMSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD96D1A0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONLEVELUPANIMFINISH_OFFSET UNITYSDK_OFFSET(0xD96D5C0)
#define RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINITIALIZECOMPONENT_B_16_0_OFFSET UNITYSDK_OFFSET(0xD96D710)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarActiveSkillUpgradePageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87181u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_TitleText = 0x48u;
    static constexpr ::std::size_t kField_m_DayText = 0x50u;
    static constexpr ::std::size_t kField_m_HintText = 0x58u;
    static constexpr ::std::size_t kField_m_SkillNowControl = 0x60u;
    static constexpr ::std::size_t kField_m_SkillLevelUpControl = 0x68u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x70u;
    static constexpr ::std::size_t kField_m_BtnSwitchScroll = 0x78u;
    static constexpr ::std::size_t kField_m_OperationEnableHintCanvasGroup = 0x80u;
    static constexpr ::std::size_t kField_m_LeftScrollEnableHintCanvasGroup = 0x88u;
    static constexpr ::std::size_t kField_m_RightScrollEnableHintCanvasGroup = 0x90u;
    static constexpr ::std::size_t kField_m_FadeInAnimTrigger = 0x98u;
    static constexpr ::std::size_t kField_m_SkillNowMonoInControlMove = 0xA0u;
    static constexpr ::std::size_t kField_m_SkillLevelUpMonoInControlMove = 0xA8u;
    static constexpr ::std::size_t kField_m_SkillNowNaviScroller = 0xB0u;
    static constexpr ::std::size_t kField_m_SkillLevelUpNaviScroller = 0xB8u;
    static constexpr ::std::size_t kField_m_BlockUID = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96D6E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD96BEB0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD96C160u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD96C200u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD96C2F0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD96C580u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xD96C870u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD96C920u;
    static constexpr ::std::uintptr_t kRva_PlayExpAnimation = 0xD96D070u;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitched = 0xD96D230u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDayBar = 0xD96C9E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTitle = 0xD96CCC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSkillsView = 0xD96CDE0u;
    static constexpr ::std::uintptr_t kRva_m_BlockInteraction = 0xD96CF00u;
    static constexpr ::std::uintptr_t kRva_m_UnBlockInteractable = 0xD96C640u;
    static constexpr ::std::uintptr_t kRva_m_SetUpMonoInControlMovesEnable = 0xD96D360u;
    static constexpr ::std::uintptr_t kRva_m_SetUpNaviScrollerEnable = 0xD96D2C0u;
    static constexpr ::std::uintptr_t kRva_m_SetUpMonoInControlTips = 0xD96D400u;
    static constexpr ::std::uintptr_t kRva_m_PlayExpAnimSequence = 0xD96D1A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelUpAnimFinish = 0xD96D5C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnInitializeComponent_b_u_16_0 = 0xD96D710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarActiveSkillUpgradePageControl_TypeDefinitionIndex = 87181u;
#pragma pack(push, 1)
class B51RacingCarActiveSkillUpgradePageControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_PlayExpAnimSequence_d_u_38 = ::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageControl__u_u_PlayExpAnimSequence_d_u_38;
    ::RPG::Client::UIStateCtrl* m_RootStateCtrl; // 0x40
    ::RPG::Client::LocalizedText* m_TitleText; // 0x48
    ::RPG::Client::LocalizedText* m_DayText; // 0x50
    ::RPG::Client::LocalizedText* m_HintText; // 0x58
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemControl* m_SkillNowControl; // 0x60
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemControl* m_SkillLevelUpControl; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnSwitchScroll; // 0x78
    ::UnityEngine::CanvasGroup* m_OperationEnableHintCanvasGroup; // 0x80
    ::UnityEngine::CanvasGroup* m_LeftScrollEnableHintCanvasGroup; // 0x88
    ::UnityEngine::CanvasGroup* m_RightScrollEnableHintCanvasGroup; // 0x90
    ::RPG::Client::MonoAnimationTrigger* m_FadeInAnimTrigger; // 0x98
    ::RPG::Client::MonoInControlMove* m_SkillNowMonoInControlMove; // 0xA0
    ::RPG::Client::MonoInControlMove* m_SkillLevelUpMonoInControlMove; // 0xA8
    ::RPG::UINavigation::UINavigationScroller* m_SkillNowNaviScroller; // 0xB0
    ::RPG::UINavigation::UINavigationScroller* m_SkillLevelUpNaviScroller; // 0xB8
    ::System::UInt32 m_BlockUID; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD96BEB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD96C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD96C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD96C2F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD96C580u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xD96C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD96C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayExpAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayExpAnimation { static constexpr ::std::uintptr_t rva = 0xD96D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayExpAnimation"; using Fn = Fn_PlayExpAnimation; };
    ::System::Void PlayExpAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_PLAYEXPANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_PLAYEXPANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInputDeviceClassSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xD96D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitched"; using Fn = Fn_m_OnInputDeviceClassSwitched; };
    ::System::Void m_OnInputDeviceClassSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDayBar = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshDayBar { static constexpr ::std::uintptr_t rva = 0xD96C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDayBar"; using Fn = Fn_m_RefreshDayBar; };
    ::System::Void m_RefreshDayBar(::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHDAYBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHDAYBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTitle { static constexpr ::std::uintptr_t rva = 0xD96CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTitle"; using Fn = Fn_m_RefreshTitle; };
    ::System::Void m_RefreshTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSkillsView = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshSkillsView { static constexpr ::std::uintptr_t rva = 0xD96CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSkillsView"; using Fn = Fn_m_RefreshSkillsView; };
    ::System::Void m_RefreshSkillsView(::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHSKILLSVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_REFRESHSKILLSVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BlockInteraction = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_BlockInteraction { static constexpr ::std::uintptr_t rva = 0xD96CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BlockInteraction"; using Fn = Fn_m_BlockInteraction; };
    ::System::UInt32 m_BlockInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_BLOCKINTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_BLOCKINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnBlockInteractable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBlockInteractable { static constexpr ::std::uintptr_t rva = 0xD96C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnBlockInteractable"; using Fn = Fn_m_UnBlockInteractable; };
    ::System::Void m_UnBlockInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_UNBLOCKINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_UNBLOCKINTERACTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpMonoInControlMovesEnable = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetUpMonoInControlMovesEnable { static constexpr ::std::uintptr_t rva = 0xD96D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpMonoInControlMovesEnable"; using Fn = Fn_m_SetUpMonoInControlMovesEnable; };
    ::System::Void m_SetUpMonoInControlMovesEnable(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPMONOINCONTROLMOVESENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPMONOINCONTROLMOVESENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetUpNaviScrollerEnable = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetUpNaviScrollerEnable { static constexpr ::std::uintptr_t rva = 0xD96D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpNaviScrollerEnable"; using Fn = Fn_m_SetUpNaviScrollerEnable; };
    ::System::Void m_SetUpNaviScrollerEnable(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPNAVISCROLLERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPNAVISCROLLERENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetUpMonoInControlTips = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetUpMonoInControlTips { static constexpr ::std::uintptr_t rva = 0xD96D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpMonoInControlTips"; using Fn = Fn_m_SetUpMonoInControlTips; };
    ::System::Void m_SetUpMonoInControlTips(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPMONOINCONTROLTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_SETUPMONOINCONTROLTIPS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayExpAnimSequence = ::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel*, const ::MethodInfo*);
    struct Hook_m_PlayExpAnimSequence { static constexpr ::std::uintptr_t rva = 0xD96D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayExpAnimSequence"; using Fn = Fn_m_PlayExpAnimSequence; };
    ::System::Collections::IEnumerator* m_PlayExpAnimSequence(::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_PLAYEXPANIMSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::B51Racing::B51RacingCarActiveSkillUpgradePageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_PLAYEXPANIMSEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelUpAnimFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLevelUpAnimFinish { static constexpr ::std::uintptr_t rva = 0xD96D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelUpAnimFinish"; using Fn = Fn_m_OnLevelUpAnimFinish; };
    ::System::Void m_OnLevelUpAnimFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONLEVELUPANIMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONLEVELUPANIMFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnInitializeComponent_b_u_16_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_OnInitializeComponent_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xD96D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnInitializeComponent>b__16_0"; using Fn = Fn_u_u_OnInitializeComponent_b_u_16_0; };
    ::System::Void u_u_OnInitializeComponent_b_u_16_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINITIALIZECOMPONENT_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARACTIVESKILLUPGRADEPAGECONTROL_ONINITIALIZECOMPONENT_B_16_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarActiveSkillUpgradePageControl) == 0xC8, "B51RacingCarActiveSkillUpgradePageControl size mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_RootStateCtrl) == 0x40, "B51RacingCarActiveSkillUpgradePageControl.m_RootStateCtrl offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_TitleText) == 0x48, "B51RacingCarActiveSkillUpgradePageControl.m_TitleText offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_DayText) == 0x50, "B51RacingCarActiveSkillUpgradePageControl.m_DayText offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_HintText) == 0x58, "B51RacingCarActiveSkillUpgradePageControl.m_HintText offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_SkillNowControl) == 0x60, "B51RacingCarActiveSkillUpgradePageControl.m_SkillNowControl offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_SkillLevelUpControl) == 0x68, "B51RacingCarActiveSkillUpgradePageControl.m_SkillLevelUpControl offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_BtnEmptyClose) == 0x70, "B51RacingCarActiveSkillUpgradePageControl.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_BtnSwitchScroll) == 0x78, "B51RacingCarActiveSkillUpgradePageControl.m_BtnSwitchScroll offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_OperationEnableHintCanvasGroup) == 0x80, "B51RacingCarActiveSkillUpgradePageControl.m_OperationEnableHintCanvasGroup offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_LeftScrollEnableHintCanvasGroup) == 0x88, "B51RacingCarActiveSkillUpgradePageControl.m_LeftScrollEnableHintCanvasGroup offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_RightScrollEnableHintCanvasGroup) == 0x90, "B51RacingCarActiveSkillUpgradePageControl.m_RightScrollEnableHintCanvasGroup offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_FadeInAnimTrigger) == 0x98, "B51RacingCarActiveSkillUpgradePageControl.m_FadeInAnimTrigger offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_SkillNowMonoInControlMove) == 0xA0, "B51RacingCarActiveSkillUpgradePageControl.m_SkillNowMonoInControlMove offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_SkillLevelUpMonoInControlMove) == 0xA8, "B51RacingCarActiveSkillUpgradePageControl.m_SkillLevelUpMonoInControlMove offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_SkillNowNaviScroller) == 0xB0, "B51RacingCarActiveSkillUpgradePageControl.m_SkillNowNaviScroller offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_SkillLevelUpNaviScroller) == 0xB8, "B51RacingCarActiveSkillUpgradePageControl.m_SkillLevelUpNaviScroller offset mismatch");
static_assert(offsetof(B51RacingCarActiveSkillUpgradePageControl, m_BlockUID) == 0xC0, "B51RacingCarActiveSkillUpgradePageControl.m_BlockUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
