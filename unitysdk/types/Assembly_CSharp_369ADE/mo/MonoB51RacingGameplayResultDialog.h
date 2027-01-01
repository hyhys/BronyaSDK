#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xD9C1A20)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9BE800)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9BEC90)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9BED30)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9BF0F0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9BF2D0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONCONTINUECLICK_OFFSET UNITYSDK_OFFSET(0xD9C0430)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONSEASONBACKCLICK_OFFSET UNITYSDK_OFFSET(0xD9C0730)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONCHALLENGEBACKCLICK_OFFSET UNITYSDK_OFFSET(0xD9C09A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_CANEXITRESULT_OFFSET UNITYSDK_OFFSET(0xD9C08F0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONRESTARTCLICK_OFFSET UNITYSDK_OFFSET(0xD9C0BA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETCUSTOMFADEINANIMNAME_OFFSET UNITYSDK_OFFSET(0xD9C0E90)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_HANDLEANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xD9C0F40)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SWITCHTORESULTSCENE_OFFSET UNITYSDK_OFFSET(0xD9C0FF0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_APPLYRESULTSTATE_OFFSET UNITYSDK_OFFSET(0xD9BF3C0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHTITLEAREA_OFFSET UNITYSDK_OFFSET(0xD9BF620)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHINTERACTIONAREA_OFFSET UNITYSDK_OFFSET(0xD9BF960)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHRANKLIST_OFFSET UNITYSDK_OFFSET(0xD9BF7A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONGETRANKLISTITEM_OFFSET UNITYSDK_OFFSET(0xD9C1160)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SETUPGAMEPADNAVIGATION_OFFSET UNITYSDK_OFFSET(0xD9C0140)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD9C1970)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETMATCHFLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD9C0690)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETCAMERASERVICE_OFFSET UNITYSDK_OFFSET(0xD9C0DE0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETSCENESERVICE_OFFSET UNITYSDK_OFFSET(0xD9BF220)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingGameplayResultDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87402u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrderNumText = 0x40u;
    static constexpr ::std::size_t kField_m_OrderNumChildText = 0x48u;
    static constexpr ::std::size_t kField_m_OrderNumWinText = 0x50u;
    static constexpr ::std::size_t kField_m_OrderNumLoseText = 0x58u;
    static constexpr ::std::size_t kField_m_NameText = 0x60u;
    static constexpr ::std::size_t kField_m_HintPanelText = 0x68u;
    static constexpr ::std::size_t kField_m_RootStateCtrl = 0x70u;
    static constexpr ::std::size_t kField_m_RootAnimTrigger = 0x78u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x80u;
    static constexpr ::std::size_t kField_m_BtnNode = 0x88u;
    static constexpr ::std::size_t kField_m_BtnRootSeason = 0x90u;
    static constexpr ::std::size_t kField_m_BtnRootChallenge = 0x98u;
    static constexpr ::std::size_t kField_m_BtnBackForSeason = 0xA0u;
    static constexpr ::std::size_t kField_m_BtnRestartForSeason = 0xA8u;
    static constexpr ::std::size_t kField_m_BtnBackForChallenge = 0xB0u;
    static constexpr ::std::size_t kField_m_BtnRestartForChallenge = 0xB8u;
    static constexpr ::std::size_t kField_m_WinEffectBg = 0xC0u;
    static constexpr ::std::size_t kField_m_LoseEffectBg = 0xC8u;
    static constexpr ::std::size_t kField_m_BtnPanel = 0xD0u;
    static constexpr ::std::size_t kField_m_HintPanel = 0xD8u;
    static constexpr ::std::size_t kField_m_RankListView = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9C1A20u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9BE800u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9BEC90u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9BED30u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9BF0F0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9BF2D0u;
    static constexpr ::std::uintptr_t kRva_OnContinueClick = 0xD9C0430u;
    static constexpr ::std::uintptr_t kRva_OnSeasonBackClick = 0xD9C0730u;
    static constexpr ::std::uintptr_t kRva_OnChallengeBackClick = 0xD9C09A0u;
    static constexpr ::std::uintptr_t kRva_m_CanExitResult = 0xD9C08F0u;
    static constexpr ::std::uintptr_t kRva_OnRestartClick = 0xD9C0BA0u;
    static constexpr ::std::uintptr_t kRva_m_GetCustomFadeInAnimName = 0xD9C0E90u;
    static constexpr ::std::uintptr_t kRva_m_HandleAnimationEvent = 0xD9C0F40u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToResultScene = 0xD9C0FF0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyResultState = 0xD9BF3C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTitleArea = 0xD9BF620u;
    static constexpr ::std::uintptr_t kRva_m_RefreshInteractionArea = 0xD9BF960u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRankList = 0xD9BF7A0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRankListItem = 0xD9C1160u;
    static constexpr ::std::uintptr_t kRva_m_SetupGamePadNavigation = 0xD9C0140u;
    static constexpr ::std::uintptr_t kRva_m_OnBackPressed = 0xD9C1970u;
    static constexpr ::std::uintptr_t kRva_m_GetMatchFlowService = 0xD9C0690u;
    static constexpr ::std::uintptr_t kRva_m_GetCameraService = 0xD9C0DE0u;
    static constexpr ::std::uintptr_t kRva_m_GetSceneService = 0xD9BF220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingGameplayResultDialog_TypeDefinitionIndex = 87402u;
#pragma pack(push, 1)
class MonoB51RacingGameplayResultDialog : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_OrderNumText; // 0x40
    ::RPG::Client::LocalizedText* m_OrderNumChildText; // 0x48
    ::RPG::Client::LocalizedText* m_OrderNumWinText; // 0x50
    ::RPG::Client::LocalizedText* m_OrderNumLoseText; // 0x58
    ::RPG::Client::LocalizedText* m_NameText; // 0x60
    ::RPG::Client::LocalizedText* m_HintPanelText; // 0x68
    ::RPG::Client::UIStateCtrl* m_RootStateCtrl; // 0x70
    ::RPG::Client::MonoAnimationTrigger* m_RootAnimTrigger; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x80
    ::UnityEngine::Transform* m_BtnNode; // 0x88
    ::UnityEngine::Transform* m_BtnRootSeason; // 0x90
    ::UnityEngine::Transform* m_BtnRootChallenge; // 0x98
    ::RPG::Client::AnimatorButton* m_BtnBackForSeason; // 0xA0
    ::RPG::Client::AnimatorButton* m_BtnRestartForSeason; // 0xA8
    ::RPG::Client::AnimatorButton* m_BtnBackForChallenge; // 0xB0
    ::RPG::Client::AnimatorButton* m_BtnRestartForChallenge; // 0xB8
    ::UnityEngine::Transform* m_WinEffectBg; // 0xC0
    ::UnityEngine::Transform* m_LoseEffectBg; // 0xC8
    ::UnityEngine::Transform* m_BtnPanel; // 0xD0
    ::UnityEngine::Transform* m_HintPanel; // 0xD8
    ::SuperScrollView::LoopListView2* m_RankListView; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9C1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9BE800u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9BEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9BED30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9BF0F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9BF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnContinueClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnContinueClick { static constexpr ::std::uintptr_t rva = 0xD9C0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnContinueClick"; using Fn = Fn_OnContinueClick; };
    ::System::Void OnContinueClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONCONTINUECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONCONTINUECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSeasonBackClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSeasonBackClick { static constexpr ::std::uintptr_t rva = 0xD9C0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSeasonBackClick"; using Fn = Fn_OnSeasonBackClick; };
    ::System::Void OnSeasonBackClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONSEASONBACKCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONSEASONBACKCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnChallengeBackClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChallengeBackClick { static constexpr ::std::uintptr_t rva = 0xD9C09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChallengeBackClick"; using Fn = Fn_OnChallengeBackClick; };
    ::System::Void OnChallengeBackClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONCHALLENGEBACKCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONCHALLENGEBACKCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanExitResult = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CanExitResult { static constexpr ::std::uintptr_t rva = 0xD9C08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanExitResult"; using Fn = Fn_m_CanExitResult; };
    ::System::Boolean m_CanExitResult(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_CANEXITRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_CANEXITRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRestartClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRestartClick { static constexpr ::std::uintptr_t rva = 0xD9C0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRestartClick"; using Fn = Fn_OnRestartClick; };
    ::System::Void OnRestartClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONRESTARTCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONRESTARTCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCustomFadeInAnimName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCustomFadeInAnimName { static constexpr ::std::uintptr_t rva = 0xD9C0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCustomFadeInAnimName"; using Fn = Fn_m_GetCustomFadeInAnimName; };
    ::System::String* m_GetCustomFadeInAnimName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETCUSTOMFADEINANIMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETCUSTOMFADEINANIMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleAnimationEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HandleAnimationEvent { static constexpr ::std::uintptr_t rva = 0xD9C0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleAnimationEvent"; using Fn = Fn_m_HandleAnimationEvent; };
    ::System::Void m_HandleAnimationEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_HANDLEANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_HANDLEANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchToResultScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchToResultScene { static constexpr ::std::uintptr_t rva = 0xD9C0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToResultScene"; using Fn = Fn_m_SwitchToResultScene; };
    ::System::Void m_SwitchToResultScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SWITCHTORESULTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SWITCHTORESULTSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyResultState = ::System::Void (*)(void*, ::RPG::Client::B51Racing::EB51RacingResultState, const ::MethodInfo*);
    struct Hook_m_ApplyResultState { static constexpr ::std::uintptr_t rva = 0xD9BF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyResultState"; using Fn = Fn_m_ApplyResultState; };
    ::System::Void m_ApplyResultState(::RPG::Client::B51Racing::EB51RacingResultState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_APPLYRESULTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::EB51RacingResultState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_APPLYRESULTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTitleArea = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshTitleArea { static constexpr ::std::uintptr_t rva = 0xD9BF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTitleArea"; using Fn = Fn_m_RefreshTitleArea; };
    ::System::Void m_RefreshTitleArea(::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHTITLEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHTITLEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshInteractionArea = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshInteractionArea { static constexpr ::std::uintptr_t rva = 0xD9BF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshInteractionArea"; using Fn = Fn_m_RefreshInteractionArea; };
    ::System::Void m_RefreshInteractionArea(::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHINTERACTIONAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHINTERACTIONAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRankList = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshRankList { static constexpr ::std::uintptr_t rva = 0xD9BF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRankList"; using Fn = Fn_m_RefreshRankList; };
    ::System::Void m_RefreshRankList(::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHRANKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_REFRESHRANKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetRankListItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetRankListItem { static constexpr ::std::uintptr_t rva = 0xD9C1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRankListItem"; using Fn = Fn_m_OnGetRankListItem; };
    ::SuperScrollView::LoopListViewItem2* m_OnGetRankListItem(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONGETRANKLISTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONGETRANKLISTITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetupGamePadNavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupGamePadNavigation { static constexpr ::std::uintptr_t rva = 0xD9C0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGamePadNavigation"; using Fn = Fn_m_SetupGamePadNavigation; };
    ::System::Void m_SetupGamePadNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SETUPGAMEPADNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_SETUPGAMEPADNAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBackPressed { static constexpr ::std::uintptr_t rva = 0xD9C1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackPressed"; using Fn = Fn_m_OnBackPressed; };
    ::System::Boolean m_OnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_ONBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMatchFlowService = ::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMatchFlowService { static constexpr ::std::uintptr_t rva = 0xD9C0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMatchFlowService"; using Fn = Fn_m_GetMatchFlowService; };
    ::CFEFOGNGCMH* m_GetMatchFlowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETMATCHFLOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETMATCHFLOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCameraService = ::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCameraService { static constexpr ::std::uintptr_t rva = 0xD9C0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCameraService"; using Fn = Fn_m_GetCameraService; };
    ::MOHHKCFJKAH* m_GetCameraService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETCAMERASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETCAMERASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSceneService = ::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSceneService { static constexpr ::std::uintptr_t rva = 0xD9BF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSceneService"; using Fn = Fn_m_GetSceneService; };
    ::GNOCLCNNAPD* m_GetSceneService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETSCENESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYRESULTDIALOG_GETSCENESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingGameplayResultDialog) == 0xE8, "MonoB51RacingGameplayResultDialog size mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_OrderNumText) == 0x40, "MonoB51RacingGameplayResultDialog.m_OrderNumText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_OrderNumChildText) == 0x48, "MonoB51RacingGameplayResultDialog.m_OrderNumChildText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_OrderNumWinText) == 0x50, "MonoB51RacingGameplayResultDialog.m_OrderNumWinText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_OrderNumLoseText) == 0x58, "MonoB51RacingGameplayResultDialog.m_OrderNumLoseText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_NameText) == 0x60, "MonoB51RacingGameplayResultDialog.m_NameText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_HintPanelText) == 0x68, "MonoB51RacingGameplayResultDialog.m_HintPanelText offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_RootStateCtrl) == 0x70, "MonoB51RacingGameplayResultDialog.m_RootStateCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_RootAnimTrigger) == 0x78, "MonoB51RacingGameplayResultDialog.m_RootAnimTrigger offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnEmptyClose) == 0x80, "MonoB51RacingGameplayResultDialog.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnNode) == 0x88, "MonoB51RacingGameplayResultDialog.m_BtnNode offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnRootSeason) == 0x90, "MonoB51RacingGameplayResultDialog.m_BtnRootSeason offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnRootChallenge) == 0x98, "MonoB51RacingGameplayResultDialog.m_BtnRootChallenge offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnBackForSeason) == 0xA0, "MonoB51RacingGameplayResultDialog.m_BtnBackForSeason offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnRestartForSeason) == 0xA8, "MonoB51RacingGameplayResultDialog.m_BtnRestartForSeason offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnBackForChallenge) == 0xB0, "MonoB51RacingGameplayResultDialog.m_BtnBackForChallenge offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnRestartForChallenge) == 0xB8, "MonoB51RacingGameplayResultDialog.m_BtnRestartForChallenge offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_WinEffectBg) == 0xC0, "MonoB51RacingGameplayResultDialog.m_WinEffectBg offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_LoseEffectBg) == 0xC8, "MonoB51RacingGameplayResultDialog.m_LoseEffectBg offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_BtnPanel) == 0xD0, "MonoB51RacingGameplayResultDialog.m_BtnPanel offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_HintPanel) == 0xD8, "MonoB51RacingGameplayResultDialog.m_HintPanel offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayResultDialog, m_RankListView) == 0xE0, "MonoB51RacingGameplayResultDialog.m_RankListView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
