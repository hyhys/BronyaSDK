#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9CAC40)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9CAC70)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9C7180)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9C7AA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9C8010)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9C80B0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9C9930)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONEXITCLICK_OFFSET UNITYSDK_OFFSET(0xD9C9BD0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD9C9D50)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONSTARTRACECLICK_OFFSET UNITYSDK_OFFSET(0xD9C9DA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONSTARTENTERMATCHRAID_OFFSET UNITYSDK_OFFSET(0xD9C9E00)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGAMEPADSWITCHAVATARCLICK_OFFSET UNITYSDK_OFFSET(0xD9C9E50)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGAMEPADSKILLCHECKCLICK_OFFSET UNITYSDK_OFFSET(0xD9C9EB0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONTABSELECT_OFFSET UNITYSDK_OFFSET(0xD9C9F10)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONRETURNTOTOP_OFFSET UNITYSDK_OFFSET(0xD9CA000)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_APPLYSTATICTEXTIDS_OFFSET UNITYSDK_OFFSET(0xD9C88A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_APPLYTABSTATE_OFFSET UNITYSDK_OFFSET(0xD9C8AD0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHMAPAREA_OFFSET UNITYSDK_OFFSET(0xD9C8DA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHTARGETLIST_OFFSET UNITYSDK_OFFSET(0xD9C9460)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGETTARGETITEM_OFFSET UNITYSDK_OFFSET(0xD9CA070)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHRANKLIST_OFFSET UNITYSDK_OFFSET(0xD9C9620)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGETRANKITEM_OFFSET UNITYSDK_OFFSET(0xD9CA480)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHDRIVERPANEL_OFFSET UNITYSDK_OFFSET(0xD9C8D20)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHSTARTBUTTON_OFFSET UNITYSDK_OFFSET(0xD9C97D0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETSERVICE_OFFSET UNITYSDK_OFFSET(0xD9C9CA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0xD9C86E0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ADAPTCAMERAFOV_OFFSET UNITYSDK_OFFSET(0xD9CA720)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xD9CA8A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPREADYPAGECONTENT_OFFSET UNITYSDK_OFFSET(0xD9C8460)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_TRYINITDRIVERPANEL_OFFSET UNITYSDK_OFFSET(0xD9CA8F0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ACQUIRESCENETOKEN_OFFSET UNITYSDK_OFFSET(0xD9C7A00)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_RELEASETRANSIENTTOKEN_OFFSET UNITYSDK_OFFSET(0xD9C8820)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETCAMERASERVICE_OFFSET UNITYSDK_OFFSET(0xD9CA650)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETSCENESERVICE_OFFSET UNITYSDK_OFFSET(0xD9C7930)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETCARSERVICE_OFFSET UNITYSDK_OFFSET(0xD9CAB70)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONEXITCLICK_B_53_0_OFFSET UNITYSDK_OFFSET(0xD9CAE10)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingReadyPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87413u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RightPanelStateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_MapRoot = 0x48u;
    static constexpr ::std::size_t kField_m_MapTitle = 0x50u;
    static constexpr ::std::size_t kField_m_TrackName = 0x58u;
    static constexpr ::std::size_t kField_m_RoundNum = 0x60u;
    static constexpr ::std::size_t kField_m_RoundText = 0x68u;
    static constexpr ::std::size_t kField_m_MatchIndexTitle = 0x70u;
    static constexpr ::std::size_t kField_m_MapText = 0x78u;
    static constexpr ::std::size_t kField_m_TrackImage = 0x80u;
    static constexpr ::std::size_t kField_m_RankRoot = 0x88u;
    static constexpr ::std::size_t kField_m_RankListView = 0x90u;
    static constexpr ::std::size_t kField_m_TargetListView = 0x98u;
    static constexpr ::std::size_t kField_m_TargetTitle = 0xA0u;
    static constexpr ::std::size_t kField_m_BtnGoText = 0xA8u;
    static constexpr ::std::size_t kField_m_BtnGoDisable = 0xB0u;
    static constexpr ::std::size_t kField_m_TopTabArea = 0xB8u;
    static constexpr ::std::size_t kField_m_Tab1TextSelected = 0xC0u;
    static constexpr ::std::size_t kField_m_Tab2TextSelected = 0xC8u;
    static constexpr ::std::size_t kField_m_BtnExit = 0xD0u;
    static constexpr ::std::size_t kField_m_BtnGo = 0xD8u;
    static constexpr ::std::size_t kField_m_BtnGamepadSwitchAvatar = 0xE0u;
    static constexpr ::std::size_t kField_m_BtnGamepadSkillCheck = 0xE8u;
    static constexpr ::std::size_t kField_m_SwitchAvatarFollowTarget = 0xF0u;
    static constexpr ::std::size_t kField_m_SkillCheckFollowTarget = 0xF8u;
    static constexpr ::std::size_t kField_m_DriverPanel = 0x100u;
    static constexpr ::std::size_t kField_m_BGContentPoint = 0x108u;
    static constexpr ::std::size_t kField_m_CamFollowPoint = 0x110u;
    static constexpr ::std::size_t kField_m_BGCarAnimation = 0x118u;
    static constexpr ::std::size_t kField_m_BGCarRoot = 0x120u;
    static constexpr ::std::size_t kField_m_PageVCam = 0x128u;
    static constexpr ::std::size_t kField_m_HasStartedEnteringMatchRaid = 0x130u;
    static constexpr ::std::size_t kField__targetListViewInitialized = 0x131u;
    static constexpr ::std::size_t kField__rankListViewInitialized = 0x132u;
    static constexpr ::std::size_t kField__cachedTargets = 0x138u;
    static constexpr ::std::size_t kField__cachedRankEntries = 0x140u;
    static constexpr ::std::size_t kField_m_SceneToken = 0x148u;
    static constexpr ::std::size_t kField_m_ReadyPageCarAppearanceHelper = 0x150u;
    static constexpr ::std::size_t kField_m_CameraService = 0x158u;
    static constexpr ::std::size_t kField_m_SceneService = 0x160u;
    static constexpr ::std::size_t kField_m_CarService = 0x168u;
    static constexpr ::std::size_t kField_m_BaseFov169 = 0x170u;
    static constexpr ::std::size_t kField_m_ReadyPageVCam = 0x178u;
    static constexpr ::std::uint32_t kStatic_s_TextScoreDetailBtn = 0x14480u;
    static constexpr ::std::uint32_t kStatic_s_TextMap = 0x14490u;
    static constexpr ::std::uint32_t kStatic_s_TextMatchLap = 0x144A0u;
    static constexpr ::std::uint32_t kStatic_s_TextStartRace = 0x144B0u;
    static constexpr ::std::uint32_t kStatic_s_TextRace = 0x144C0u;
    static constexpr ::std::uint32_t kStatic_s_TextTarget = 0x144D0u;
    static constexpr ::std::uint32_t kStatic_s_TextMatchIndex = 0x144E0u;
    static constexpr ::std::uint32_t kStatic_s_TextTrackDescription = 0x144F0u;
    static constexpr ::std::uint32_t kStatic_s_TextScoreRank = 0x14500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9CAC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9CAC70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9C7180u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9C7AA0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9C8010u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9C80B0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9C9930u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_OnExitClick = 0xD9C9BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnBackPressed = 0xD9C9D50u;
    static constexpr ::std::uintptr_t kRva_OnStartRaceClick = 0xD9C9DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnStartEnterMatchRaid = 0xD9C9E00u;
    static constexpr ::std::uintptr_t kRva_OnGamepadSwitchAvatarClick = 0xD9C9E50u;
    static constexpr ::std::uintptr_t kRva_OnGamepadSkillCheckClick = 0xD9C9EB0u;
    static constexpr ::std::uintptr_t kRva_OnTabSelect = 0xD9C9F10u;
    static constexpr ::std::uintptr_t kRva_OnReturnToTop = 0xD9CA000u;
    static constexpr ::std::uintptr_t kRva_m_ApplyStaticTextIDs = 0xD9C88A0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyTabState = 0xD9C8AD0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMapArea = 0xD9C8DA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTargetList = 0xD9C9460u;
    static constexpr ::std::uintptr_t kRva_m_OnGetTargetItem = 0xD9CA070u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRankList = 0xD9C9620u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRankItem = 0xD9CA480u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDriverPanel = 0xD9C8D20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStartButton = 0xD9C97D0u;
    static constexpr ::std::uintptr_t kRva_m_GetService = 0xD9C9CA0u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCamera = 0xD9C86E0u;
    static constexpr ::std::uintptr_t kRva_m_AdaptCameraFov = 0xD9CA720u;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xD9CA8A0u;
    static constexpr ::std::uintptr_t kRva_m_SetUpReadyPageContent = 0xD9C8460u;
    static constexpr ::std::uintptr_t kRva_m_TryInitDriverPanel = 0xD9CA8F0u;
    static constexpr ::std::uintptr_t kRva_m_AcquireSceneToken = 0xD9C7A00u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTransientToken = 0xD9C8820u;
    static constexpr ::std::uintptr_t kRva_m_GetCameraService = 0xD9CA650u;
    static constexpr ::std::uintptr_t kRva_m_GetSceneService = 0xD9C7930u;
    static constexpr ::std::uintptr_t kRva_m_GetCarService = 0xD9CAB70u;
    static constexpr ::std::uintptr_t kRva_m_OnExitClick_b_u_53_0 = 0xD9CAE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingReadyPage_TypeDefinitionIndex = 87413u;
#pragma pack(push, 1)
class MonoB51RacingReadyPage : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_RightPanelStateCtrl; // 0x40
    ::UnityEngine::Transform* m_MapRoot; // 0x48
    ::RPG::Client::LocalizedText* m_MapTitle; // 0x50
    ::RPG::Client::LocalizedText* m_TrackName; // 0x58
    ::RPG::Client::LocalizedText* m_RoundNum; // 0x60
    ::RPG::Client::LocalizedText* m_RoundText; // 0x68
    ::RPG::Client::LocalizedText* m_MatchIndexTitle; // 0x70
    ::RPG::Client::LocalizedText* m_MapText; // 0x78
    ::UnityEngine::UI::Image* m_TrackImage; // 0x80
    ::UnityEngine::Transform* m_RankRoot; // 0x88
    ::RPG::Client::StaticListView* m_RankListView; // 0x90
    ::RPG::Client::StaticListView* m_TargetListView; // 0x98
    ::RPG::Client::LocalizedText* m_TargetTitle; // 0xA0
    ::RPG::Client::LocalizedText* m_BtnGoText; // 0xA8
    ::UnityEngine::Transform* m_BtnGoDisable; // 0xB0
    ::UnityEngine::Transform* m_TopTabArea; // 0xB8
    ::RPG::Client::LocalizedText* m_Tab1TextSelected; // 0xC0
    ::RPG::Client::LocalizedText* m_Tab2TextSelected; // 0xC8
    ::RPG::Client::AnimatorButton* m_BtnExit; // 0xD0
    ::RPG::Client::AnimatorButton* m_BtnGo; // 0xD8
    ::RPG::Client::AnimatorButton* m_BtnGamepadSwitchAvatar; // 0xE0
    ::RPG::Client::AnimatorButton* m_BtnGamepadSkillCheck; // 0xE8
    ::RPG::Client::UIFollow3DTarget* m_SwitchAvatarFollowTarget; // 0xF0
    ::RPG::Client::UIFollow3DTarget* m_SkillCheckFollowTarget; // 0xF8
    ::RPG::Client::B51Racing::MonoB51RacingReadyDriverPanel* m_DriverPanel; // 0x100
    ::UnityEngine::GameObject* m_BGContentPoint; // 0x108
    ::UnityEngine::Transform* m_CamFollowPoint; // 0x110
    ::UnityEngine::Animation* m_BGCarAnimation; // 0x118
    ::UnityEngine::Transform* m_BGCarRoot; // 0x120
    ::Cinemachine::CinemachineVirtualCamera* m_PageVCam; // 0x128
    ::System::Boolean m_HasStartedEnteringMatchRaid; // 0x130
    ::System::Boolean _targetListViewInitialized; // 0x131
    ::System::Boolean _rankListViewInitialized; // 0x132
    ::std::uint8_t _pad_0x133[0x5];
    ::Il2CppList<::PNAKMCAJHHJ*>* _cachedTargets; // 0x138
    ::Il2CppList<::LGKNPHGNNDI*>* _cachedRankEntries; // 0x140
    ::BDPODLBIFOH* m_SceneToken; // 0x148
    ::NOGJOIKFJGE* m_ReadyPageCarAppearanceHelper; // 0x150
    ::MOHHKCFJKAH* m_CameraService; // 0x158
    ::GNOCLCNNAPD* m_SceneService; // 0x160
    ::PJAPDCPOBGC* m_CarService; // 0x168
    ::System::Single m_BaseFov169; // 0x170
    ::std::uint8_t _pad_0x174[0x4];
    ::Cinemachine::CinemachineVirtualCamera* m_ReadyPageVCam; // 0x178
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextScoreDetailBtn() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x14480u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextMap() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x14490u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextMatchLap() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x144A0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextStartRace() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x144B0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextRace() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x144C0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextTarget() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x144D0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextMatchIndex() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x144E0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextTrackDescription() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x144F0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextScoreRank() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyPage_TypeDefinitionIndex, 0x14500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9CAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9CAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9C7180u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9C7AA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9C8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9C80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9C9930u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnExitClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitClick { static constexpr ::std::uintptr_t rva = 0xD9C9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitClick"; using Fn = Fn_OnExitClick; };
    ::System::Void OnExitClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONEXITCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONEXITCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBackPressed { static constexpr ::std::uintptr_t rva = 0xD9C9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackPressed"; using Fn = Fn_m_OnBackPressed; };
    ::System::Boolean m_OnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStartRaceClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartRaceClick { static constexpr ::std::uintptr_t rva = 0xD9C9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartRaceClick"; using Fn = Fn_OnStartRaceClick; };
    ::System::Void OnStartRaceClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONSTARTRACECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONSTARTRACECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartEnterMatchRaid = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartEnterMatchRaid { static constexpr ::std::uintptr_t rva = 0xD9C9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartEnterMatchRaid"; using Fn = Fn_m_OnStartEnterMatchRaid; };
    ::System::Void m_OnStartEnterMatchRaid(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONSTARTENTERMATCHRAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONSTARTENTERMATCHRAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGamepadSwitchAvatarClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGamepadSwitchAvatarClick { static constexpr ::std::uintptr_t rva = 0xD9C9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGamepadSwitchAvatarClick"; using Fn = Fn_OnGamepadSwitchAvatarClick; };
    ::System::Void OnGamepadSwitchAvatarClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGAMEPADSWITCHAVATARCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGAMEPADSWITCHAVATARCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGamepadSkillCheckClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGamepadSkillCheckClick { static constexpr ::std::uintptr_t rva = 0xD9C9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGamepadSkillCheckClick"; using Fn = Fn_OnGamepadSkillCheckClick; };
    ::System::Void OnGamepadSkillCheckClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGAMEPADSKILLCHECKCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGAMEPADSKILLCHECKCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTabSelect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnTabSelect { static constexpr ::std::uintptr_t rva = 0xD9C9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTabSelect"; using Fn = Fn_OnTabSelect; };
    ::System::Void OnTabSelect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONTABSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONTABSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReturnToTop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturnToTop { static constexpr ::std::uintptr_t rva = 0xD9CA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReturnToTop"; using Fn = Fn_OnReturnToTop; };
    ::System::Void OnReturnToTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONRETURNTOTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONRETURNTOTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyStaticTextIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyStaticTextIDs { static constexpr ::std::uintptr_t rva = 0xD9C88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyStaticTextIDs"; using Fn = Fn_m_ApplyStaticTextIDs; };
    ::System::Void m_ApplyStaticTextIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_APPLYSTATICTEXTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_APPLYSTATICTEXTIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyTabState = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ApplyTabState { static constexpr ::std::uintptr_t rva = 0xD9C8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyTabState"; using Fn = Fn_m_ApplyTabState; };
    ::System::Void m_ApplyTabState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_APPLYTABSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_APPLYTABSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshMapArea = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshMapArea { static constexpr ::std::uintptr_t rva = 0xD9C8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMapArea"; using Fn = Fn_m_RefreshMapArea; };
    ::System::Void m_RefreshMapArea(::RPG::Client::B51Racing::B51RacingReadyPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHMAPAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHMAPAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTargetList = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshTargetList { static constexpr ::std::uintptr_t rva = 0xD9C9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTargetList"; using Fn = Fn_m_RefreshTargetList; };
    ::System::Void m_RefreshTargetList(::RPG::Client::B51Racing::B51RacingReadyPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHTARGETLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHTARGETLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetTargetItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetTargetItem { static constexpr ::std::uintptr_t rva = 0xD9CA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetTargetItem"; using Fn = Fn_m_OnGetTargetItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetTargetItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGETTARGETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGETTARGETITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshRankList = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshRankList { static constexpr ::std::uintptr_t rva = 0xD9C9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRankList"; using Fn = Fn_m_RefreshRankList; };
    ::System::Void m_RefreshRankList(::RPG::Client::B51Racing::B51RacingReadyPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHRANKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHRANKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetRankItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetRankItem { static constexpr ::std::uintptr_t rva = 0xD9CA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRankItem"; using Fn = Fn_m_OnGetRankItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetRankItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGETRANKITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONGETRANKITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshDriverPanel = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshDriverPanel { static constexpr ::std::uintptr_t rva = 0xD9C8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDriverPanel"; using Fn = Fn_m_RefreshDriverPanel; };
    ::System::Void m_RefreshDriverPanel(::RPG::Client::B51Racing::B51RacingReadyPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHDRIVERPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHDRIVERPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStartButton = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshStartButton { static constexpr ::std::uintptr_t rva = 0xD9C97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStartButton"; using Fn = Fn_m_RefreshStartButton; };
    ::System::Void m_RefreshStartButton(::RPG::Client::B51Racing::B51RacingReadyPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHSTARTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_REFRESHSTARTBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetService = ::FKEIEEJIBPB* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetService { static constexpr ::std::uintptr_t rva = 0xD9C9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetService"; using Fn = Fn_m_GetService; };
    ::FKEIEEJIBPB* m_GetService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKEIEEJIBPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCamera { static constexpr ::std::uintptr_t rva = 0xD9C86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCamera"; using Fn = Fn_m_SetUpCamera; };
    ::System::Void m_SetUpCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AdaptCameraFov = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AdaptCameraFov { static constexpr ::std::uintptr_t rva = 0xD9CA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdaptCameraFov"; using Fn = Fn_m_AdaptCameraFov; };
    ::System::Void m_AdaptCameraFov(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ADAPTCAMERAFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ADAPTCAMERAFOV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xD9CA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetUpReadyPageContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpReadyPageContent { static constexpr ::std::uintptr_t rva = 0xD9C8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpReadyPageContent"; using Fn = Fn_m_SetUpReadyPageContent; };
    ::System::Void m_SetUpReadyPageContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPREADYPAGECONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_SETUPREADYPAGECONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitDriverPanel = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_TryInitDriverPanel { static constexpr ::std::uintptr_t rva = 0xD9CA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitDriverPanel"; using Fn = Fn_m_TryInitDriverPanel; };
    ::System::Void m_TryInitDriverPanel(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_TRYINITDRIVERPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_TRYINITDRIVERPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AcquireSceneToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireSceneToken { static constexpr ::std::uintptr_t rva = 0xD9C7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireSceneToken"; using Fn = Fn_m_AcquireSceneToken; };
    ::System::Void m_AcquireSceneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ACQUIRESCENETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ACQUIRESCENETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTransientToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTransientToken { static constexpr ::std::uintptr_t rva = 0xD9C8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTransientToken"; using Fn = Fn_m_ReleaseTransientToken; };
    ::System::Void m_ReleaseTransientToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_RELEASETRANSIENTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_RELEASETRANSIENTTOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCameraService = ::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCameraService { static constexpr ::std::uintptr_t rva = 0xD9CA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCameraService"; using Fn = Fn_m_GetCameraService; };
    ::MOHHKCFJKAH* m_GetCameraService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETCAMERASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETCAMERASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSceneService = ::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSceneService { static constexpr ::std::uintptr_t rva = 0xD9C7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSceneService"; using Fn = Fn_m_GetSceneService; };
    ::GNOCLCNNAPD* m_GetSceneService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETSCENESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETSCENESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarService = ::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarService { static constexpr ::std::uintptr_t rva = 0xD9CAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarService"; using Fn = Fn_m_GetCarService; };
    ::PJAPDCPOBGC* m_GetCarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETCARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_GETCARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitClick_b_u_53_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitClick_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xD9CAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExitClick>b__53_0"; using Fn = Fn_m_OnExitClick_b_u_53_0; };
    ::System::Void m_OnExitClick_b_u_53_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONEXITCLICK_B_53_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYPAGE_ONEXITCLICK_B_53_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingReadyPage) == 0x180, "MonoB51RacingReadyPage size mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_RightPanelStateCtrl) == 0x40, "MonoB51RacingReadyPage.m_RightPanelStateCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_MapRoot) == 0x48, "MonoB51RacingReadyPage.m_MapRoot offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_MapTitle) == 0x50, "MonoB51RacingReadyPage.m_MapTitle offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_TrackName) == 0x58, "MonoB51RacingReadyPage.m_TrackName offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_RoundNum) == 0x60, "MonoB51RacingReadyPage.m_RoundNum offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_RoundText) == 0x68, "MonoB51RacingReadyPage.m_RoundText offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_MatchIndexTitle) == 0x70, "MonoB51RacingReadyPage.m_MatchIndexTitle offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_MapText) == 0x78, "MonoB51RacingReadyPage.m_MapText offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_TrackImage) == 0x80, "MonoB51RacingReadyPage.m_TrackImage offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_RankRoot) == 0x88, "MonoB51RacingReadyPage.m_RankRoot offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_RankListView) == 0x90, "MonoB51RacingReadyPage.m_RankListView offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_TargetListView) == 0x98, "MonoB51RacingReadyPage.m_TargetListView offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_TargetTitle) == 0xA0, "MonoB51RacingReadyPage.m_TargetTitle offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BtnGoText) == 0xA8, "MonoB51RacingReadyPage.m_BtnGoText offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BtnGoDisable) == 0xB0, "MonoB51RacingReadyPage.m_BtnGoDisable offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_TopTabArea) == 0xB8, "MonoB51RacingReadyPage.m_TopTabArea offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_Tab1TextSelected) == 0xC0, "MonoB51RacingReadyPage.m_Tab1TextSelected offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_Tab2TextSelected) == 0xC8, "MonoB51RacingReadyPage.m_Tab2TextSelected offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BtnExit) == 0xD0, "MonoB51RacingReadyPage.m_BtnExit offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BtnGo) == 0xD8, "MonoB51RacingReadyPage.m_BtnGo offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BtnGamepadSwitchAvatar) == 0xE0, "MonoB51RacingReadyPage.m_BtnGamepadSwitchAvatar offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BtnGamepadSkillCheck) == 0xE8, "MonoB51RacingReadyPage.m_BtnGamepadSkillCheck offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_SwitchAvatarFollowTarget) == 0xF0, "MonoB51RacingReadyPage.m_SwitchAvatarFollowTarget offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_SkillCheckFollowTarget) == 0xF8, "MonoB51RacingReadyPage.m_SkillCheckFollowTarget offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_DriverPanel) == 0x100, "MonoB51RacingReadyPage.m_DriverPanel offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BGContentPoint) == 0x108, "MonoB51RacingReadyPage.m_BGContentPoint offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_CamFollowPoint) == 0x110, "MonoB51RacingReadyPage.m_CamFollowPoint offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BGCarAnimation) == 0x118, "MonoB51RacingReadyPage.m_BGCarAnimation offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BGCarRoot) == 0x120, "MonoB51RacingReadyPage.m_BGCarRoot offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_PageVCam) == 0x128, "MonoB51RacingReadyPage.m_PageVCam offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_HasStartedEnteringMatchRaid) == 0x130, "MonoB51RacingReadyPage.m_HasStartedEnteringMatchRaid offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, _targetListViewInitialized) == 0x131, "MonoB51RacingReadyPage._targetListViewInitialized offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, _rankListViewInitialized) == 0x132, "MonoB51RacingReadyPage._rankListViewInitialized offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, _cachedTargets) == 0x138, "MonoB51RacingReadyPage._cachedTargets offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, _cachedRankEntries) == 0x140, "MonoB51RacingReadyPage._cachedRankEntries offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_SceneToken) == 0x148, "MonoB51RacingReadyPage.m_SceneToken offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_ReadyPageCarAppearanceHelper) == 0x150, "MonoB51RacingReadyPage.m_ReadyPageCarAppearanceHelper offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_CameraService) == 0x158, "MonoB51RacingReadyPage.m_CameraService offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_SceneService) == 0x160, "MonoB51RacingReadyPage.m_SceneService offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_CarService) == 0x168, "MonoB51RacingReadyPage.m_CarService offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_BaseFov169) == 0x170, "MonoB51RacingReadyPage.m_BaseFov169 offset mismatch");
static_assert(offsetof(MonoB51RacingReadyPage, m_ReadyPageVCam) == 0x178, "MonoB51RacingReadyPage.m_ReadyPageVCam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
