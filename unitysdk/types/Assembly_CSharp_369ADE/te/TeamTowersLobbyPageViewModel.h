#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF69BA70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_STARTMATCH_OFFSET UNITYSDK_OFFSET(0xF69BBA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_CANCELMATCH_OFFSET UNITYSDK_OFFSET(0xF69BEA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_QUITLOBBY_OFFSET UNITYSDK_OFFSET(0xF69BEF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_STARTPVPGAME_OFFSET UNITYSDK_OFFSET(0xF69BF40)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETLOBBY_OFFSET UNITYSDK_OFFSET(0xF69BFB0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETBOSSDATA_OFFSET UNITYSDK_OFFSET(0xF69C070)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xF69C0E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETINVITEDROBOTDATA_OFFSET UNITYSDK_OFFSET(0xF69C140)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_PROMPTREADY_OFFSET UNITYSDK_OFFSET(0xF69C1B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_TOGGLESELFREADY_OFFSET UNITYSDK_OFFSET(0xF69C220)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_ISSELFREADY_OFFSET UNITYSDK_OFFSET(0xF69C310)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_RESETSELFSTATETOOPERATING_OFFSET UNITYSDK_OFFSET(0xF69C380)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENINVITEFRIENDDIALOG_OFFSET UNITYSDK_OFFSET(0xF69C460)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENFRIENDRANKDIALOG_OFFSET UNITYSDK_OFFSET(0xF69C570)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENSETTINGDIALOG_OFFSET UNITYSDK_OFFSET(0xF69C6B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENSKILLDIALOG_OFFSET UNITYSDK_OFFSET(0xF69C700)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_ENTERGAME_OFFSET UNITYSDK_OFFSET(0xF69C860)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_EXITGAME_OFFSET UNITYSDK_OFFSET(0xF69C8B0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersLobbyPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83749u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PVPService = 0x10u;
    static constexpr ::std::size_t kField_m_GameflowService = 0x18u;
    static constexpr ::std::size_t kField_m_Repository = 0x20u;
    static constexpr ::std::size_t kField_m_WindowService = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF69BA70u;
    static constexpr ::std::uintptr_t kRva_StartMatch = 0xF69BBA0u;
    static constexpr ::std::uintptr_t kRva_CancelMatch = 0xF69BEA0u;
    static constexpr ::std::uintptr_t kRva_QuitLobby = 0xF69BEF0u;
    static constexpr ::std::uintptr_t kRva_StartPVPGame = 0xF69BF40u;
    static constexpr ::std::uintptr_t kRva_GetLobby = 0xF69BFB0u;
    static constexpr ::std::uintptr_t kRva_GetBossData = 0xF69C070u;
    static constexpr ::std::uintptr_t kRva_GetStageData = 0xF69C0E0u;
    static constexpr ::std::uintptr_t kRva_GetInvitedRobotData = 0xF69C140u;
    static constexpr ::std::uintptr_t kRva_PromptReady = 0xF69C1B0u;
    static constexpr ::std::uintptr_t kRva_ToggleSelfReady = 0xF69C220u;
    static constexpr ::std::uintptr_t kRva_IsSelfReady = 0xF69C310u;
    static constexpr ::std::uintptr_t kRva_ResetSelfStateToOperating = 0xF69C380u;
    static constexpr ::std::uintptr_t kRva_OpenInviteFriendDialog = 0xF69C460u;
    static constexpr ::std::uintptr_t kRva_OpenFriendRankDialog = 0xF69C570u;
    static constexpr ::std::uintptr_t kRva_OpenSettingDialog = 0xF69C6B0u;
    static constexpr ::std::uintptr_t kRva_OpenSkillDialog = 0xF69C700u;
    static constexpr ::std::uintptr_t kRva_EnterGame = 0xF69C860u;
    static constexpr ::std::uintptr_t kRva_ExitGame = 0xF69C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersLobbyPageViewModel_TypeDefinitionIndex = 83749u;
#pragma pack(push, 1)
class TeamTowersLobbyPageViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::TeamTowers::TeamTowersPVPService* m_PVPService; // 0x10
    ::ENENKPBKLDF* m_GameflowService; // 0x18
    ::LGGELBFHJIM* m_Repository; // 0x20
    ::RPG::Client::TeamTowers::TeamTowersWindowService* m_WindowService; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF69BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMatch { static constexpr ::std::uintptr_t rva = 0xF69BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatch"; using Fn = Fn_StartMatch; };
    ::System::Void StartMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_STARTMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_STARTMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelMatch { static constexpr ::std::uintptr_t rva = 0xF69BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelMatch"; using Fn = Fn_CancelMatch; };
    ::System::Void CancelMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_CANCELMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_CANCELMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QuitLobby = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QuitLobby { static constexpr ::std::uintptr_t rva = 0xF69BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitLobby"; using Fn = Fn_QuitLobby; };
    ::System::Void QuitLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_QUITLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_QUITLOBBY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPVPGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPVPGame { static constexpr ::std::uintptr_t rva = 0xF69BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPVPGame"; using Fn = Fn_StartPVPGame; };
    ::System::Void StartPVPGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_STARTPVPGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_STARTPVPGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLobby = ::RPG::Client::TeamTowers::TeamTowersLobby* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLobby { static constexpr ::std::uintptr_t rva = 0xF69BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLobby"; using Fn = Fn_GetLobby; };
    ::RPG::Client::TeamTowers::TeamTowersLobby* GetLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETLOBBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersLobby* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETLOBBY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBossData = ::RPG::Client::TeamTowers::TeamTowersBossData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBossData { static constexpr ::std::uintptr_t rva = 0xF69C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBossData"; using Fn = Fn_GetBossData; };
    ::RPG::Client::TeamTowers::TeamTowersBossData* GetBossData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETBOSSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersBossData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETBOSSDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStageData = ::RPG::Client::TeamTowers::TeamTowersStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageData { static constexpr ::std::uintptr_t rva = 0xF69C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageData"; using Fn = Fn_GetStageData; };
    ::RPG::Client::TeamTowers::TeamTowersStageData* GetStageData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETSTAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInvitedRobotData = ::RPG::Client::TeamTowers::TeamTowersRobotData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInvitedRobotData { static constexpr ::std::uintptr_t rva = 0xF69C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvitedRobotData"; using Fn = Fn_GetInvitedRobotData; };
    ::RPG::Client::TeamTowers::TeamTowersRobotData* GetInvitedRobotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETINVITEDROBOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersRobotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_GETINVITEDROBOTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PromptReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PromptReady { static constexpr ::std::uintptr_t rva = 0xF69C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PromptReady"; using Fn = Fn_PromptReady; };
    ::System::Void PromptReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_PROMPTREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_PROMPTREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToggleSelfReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToggleSelfReady { static constexpr ::std::uintptr_t rva = 0xF69C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleSelfReady"; using Fn = Fn_ToggleSelfReady; };
    ::System::Void ToggleSelfReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_TOGGLESELFREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_TOGGLESELFREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSelfReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelfReady { static constexpr ::std::uintptr_t rva = 0xF69C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelfReady"; using Fn = Fn_IsSelfReady; };
    ::System::Boolean IsSelfReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_ISSELFREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_ISSELFREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSelfStateToOperating = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSelfStateToOperating { static constexpr ::std::uintptr_t rva = 0xF69C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSelfStateToOperating"; using Fn = Fn_ResetSelfStateToOperating; };
    ::System::Void ResetSelfStateToOperating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_RESETSELFSTATETOOPERATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_RESETSELFSTATETOOPERATING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenInviteFriendDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenInviteFriendDialog { static constexpr ::std::uintptr_t rva = 0xF69C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenInviteFriendDialog"; using Fn = Fn_OpenInviteFriendDialog; };
    ::System::Void OpenInviteFriendDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENINVITEFRIENDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENINVITEFRIENDDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenFriendRankDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenFriendRankDialog { static constexpr ::std::uintptr_t rva = 0xF69C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenFriendRankDialog"; using Fn = Fn_OpenFriendRankDialog; };
    ::System::Void OpenFriendRankDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENFRIENDRANKDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENFRIENDRANKDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenSettingDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenSettingDialog { static constexpr ::std::uintptr_t rva = 0xF69C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSettingDialog"; using Fn = Fn_OpenSettingDialog; };
    ::System::Void OpenSettingDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENSETTINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENSETTINGDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenSkillDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenSkillDialog { static constexpr ::std::uintptr_t rva = 0xF69C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSkillDialog"; using Fn = Fn_OpenSkillDialog; };
    ::System::Void OpenSkillDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENSKILLDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_OPENSKILLDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGame { static constexpr ::std::uintptr_t rva = 0xF69C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGame"; using Fn = Fn_EnterGame; };
    ::System::Void EnterGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_ENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_ENTERGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitGame { static constexpr ::std::uintptr_t rva = 0xF69C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitGame"; using Fn = Fn_ExitGame; };
    ::System::Void ExitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_EXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBYPAGEVIEWMODEL_EXITGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersLobbyPageViewModel) == 0x30, "TeamTowersLobbyPageViewModel size mismatch");
static_assert(offsetof(TeamTowersLobbyPageViewModel, m_PVPService) == 0x10, "TeamTowersLobbyPageViewModel.m_PVPService offset mismatch");
static_assert(offsetof(TeamTowersLobbyPageViewModel, m_GameflowService) == 0x18, "TeamTowersLobbyPageViewModel.m_GameflowService offset mismatch");
static_assert(offsetof(TeamTowersLobbyPageViewModel, m_Repository) == 0x20, "TeamTowersLobbyPageViewModel.m_Repository offset mismatch");
static_assert(offsetof(TeamTowersLobbyPageViewModel, m_WindowService) == 0x28, "TeamTowersLobbyPageViewModel.m_WindowService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
