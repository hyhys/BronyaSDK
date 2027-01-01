#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_TRYGETSTORYLINECONTEXT_OFFSET UNITYSDK_OFFSET(0xD6C94A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETUNLOCKSTATUSQUERYSERVICE_OFFSET UNITYSDK_OFFSET(0xD6C95F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCHARACTERMEETPERFORMSERVICE_OFFSET UNITYSDK_OFFSET(0xD6C9640)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETREWARDFLYSERVICE_OFFSET UNITYSDK_OFFSET(0xD6C9690)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETFUNCFLYSERVICE_OFFSET UNITYSDK_OFFSET(0xD6C96E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETEQUIPFLYSERVICE_OFFSET UNITYSDK_OFFSET(0xD6C9730)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETPURESHOWGIFTSERVICE_OFFSET UNITYSDK_OFFSET(0xD6C9780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETAVATAREQUIPPEDSPEQUIPINFO_OFFSET UNITYSDK_OFFSET(0xD6C97D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETALLACTIVATETECHTREENODES_OFFSET UNITYSDK_OFFSET(0xD6C9820)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETTEAMPOWERATBATTLEBEGIN_OFFSET UNITYSDK_OFFSET(0xD6C98A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETTEAMINFOATNODEBEGIN_OFFSET UNITYSDK_OFFSET(0xD6C9920)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTTEAMINFO_OFFSET UNITYSDK_OFFSET(0xD6C9970)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTBATTLETIME_OFFSET UNITYSDK_OFFSET(0xD6C99C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTTEAMPOWER_OFFSET UNITYSDK_OFFSET(0xD6C9B60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCAMERAVIEWPORTSERVICE_OFFSET UNITYSDK_OFFSET(0xD6C9BF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xD6C94F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_INITANDENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xD6C9C40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_DOENTERGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xD6C9D60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_DIRECTTOMAZEATSUBMISSION_OFFSET UNITYSDK_OFFSET(0xD6C9EF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_ADJUSTCAMERAVIEWPORT_OFFSET UNITYSDK_OFFSET(0xD6C9F70)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveShortcuts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78888u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryGetStoryLineContext = 0xD6C94A0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockStatusQueryService = 0xD6C95F0u;
    static constexpr ::std::uintptr_t kRva_GetCharacterMeetPerformService = 0xD6C9640u;
    static constexpr ::std::uintptr_t kRva_GetRewardFlyService = 0xD6C9690u;
    static constexpr ::std::uintptr_t kRva_GetFuncFlyService = 0xD6C96E0u;
    static constexpr ::std::uintptr_t kRva_GetEquipFlyService = 0xD6C9730u;
    static constexpr ::std::uintptr_t kRva_GetPureShowGiftService = 0xD6C9780u;
    static constexpr ::std::uintptr_t kRva_GetAvatarEquippedSpEquipInfo = 0xD6C97D0u;
    static constexpr ::std::uintptr_t kRva_GetAllActivateTechTreeNodes = 0xD6C9820u;
    static constexpr ::std::uintptr_t kRva_GetTeamPowerAtBattleBegin = 0xD6C98A0u;
    static constexpr ::std::uintptr_t kRva_GetTeamInfoAtNodeBegin = 0xD6C9920u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTeamInfo = 0xD6C9970u;
    static constexpr ::std::uintptr_t kRva_GetCurrentBattleTime = 0xD6C99C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTeamPower = 0xD6C9B60u;
    static constexpr ::std::uintptr_t kRva_GetCameraViewportService = 0xD6C9BF0u;
    static constexpr ::std::uintptr_t kRva_m_GetGameFlow = 0xD6C94F0u;
    static constexpr ::std::uintptr_t kRva_InitAndEnterBattle = 0xD6C9C40u;
    static constexpr ::std::uintptr_t kRva_m_DoEnterGameFlow = 0xD6C9D60u;
    static constexpr ::std::uintptr_t kRva_DirectToMazeAtSubMission = 0xD6C9EF0u;
    static constexpr ::std::uintptr_t kRva_AdjustCameraViewport = 0xD6C9F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveShortcuts_TypeDefinitionIndex = 78888u;
#pragma pack(push, 1)
class IdleLiveShortcuts : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::ActivityIdleLive::IdleLiveShortcuts__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::ActivityIdleLive::IdleLiveShortcuts__u_u_c_u_DisplayClass17_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryGetStoryLineContext = ::RPG::Client::ActivityIdleLive::IdleLiveStoryLineGameContext* (*)(const ::MethodInfo*);
    struct Hook_TryGetStoryLineContext { static constexpr ::std::uintptr_t rva = 0xD6C94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStoryLineContext"; using Fn = Fn_TryGetStoryLineContext; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveStoryLineGameContext* TryGetStoryLineContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_TRYGETSTORYLINECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveStoryLineGameContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_TRYGETSTORYLINECONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUnlockStatusQueryService = ::RPG::Client::ActivityIdleLive::IdleLiveUnlockStatusQueryService* (*)(const ::MethodInfo*);
    struct Hook_GetUnlockStatusQueryService { static constexpr ::std::uintptr_t rva = 0xD6C95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockStatusQueryService"; using Fn = Fn_GetUnlockStatusQueryService; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveUnlockStatusQueryService* GetUnlockStatusQueryService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETUNLOCKSTATUSQUERYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveUnlockStatusQueryService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETUNLOCKSTATUSQUERYSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCharacterMeetPerformService = ::RPG::Client::ActivityIdleLive::CharacterMeetPerformService* (*)(const ::MethodInfo*);
    struct Hook_GetCharacterMeetPerformService { static constexpr ::std::uintptr_t rva = 0xD6C9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterMeetPerformService"; using Fn = Fn_GetCharacterMeetPerformService; };
    static ::RPG::Client::ActivityIdleLive::CharacterMeetPerformService* GetCharacterMeetPerformService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCHARACTERMEETPERFORMSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::CharacterMeetPerformService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCHARACTERMEETPERFORMSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRewardFlyService = ::RPG::Client::ActivityIdleLive::IdleLiveRewardFlyService* (*)(const ::MethodInfo*);
    struct Hook_GetRewardFlyService { static constexpr ::std::uintptr_t rva = 0xD6C9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardFlyService"; using Fn = Fn_GetRewardFlyService; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveRewardFlyService* GetRewardFlyService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETREWARDFLYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveRewardFlyService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETREWARDFLYSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFuncFlyService = ::RPG::Client::ActivityIdleLive::IdleLiveFuncUnlockFlyService* (*)(const ::MethodInfo*);
    struct Hook_GetFuncFlyService { static constexpr ::std::uintptr_t rva = 0xD6C96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFuncFlyService"; using Fn = Fn_GetFuncFlyService; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveFuncUnlockFlyService* GetFuncFlyService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETFUNCFLYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveFuncUnlockFlyService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETFUNCFLYSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEquipFlyService = ::RPG::Client::ActivityIdleLive::IdleLiveEquipFlyService* (*)(const ::MethodInfo*);
    struct Hook_GetEquipFlyService { static constexpr ::std::uintptr_t rva = 0xD6C9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipFlyService"; using Fn = Fn_GetEquipFlyService; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveEquipFlyService* GetEquipFlyService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETEQUIPFLYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveEquipFlyService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETEQUIPFLYSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPureShowGiftService = ::RPG::Client::ActivityIdleLive::IInteractionProvider* (*)(const ::MethodInfo*);
    struct Hook_GetPureShowGiftService { static constexpr ::std::uintptr_t rva = 0xD6C9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPureShowGiftService"; using Fn = Fn_GetPureShowGiftService; };
    static ::RPG::Client::ActivityIdleLive::IInteractionProvider* GetPureShowGiftService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETPURESHOWGIFTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IInteractionProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETPURESHOWGIFTSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAvatarEquippedSpEquipInfo = ::Il2CppList<::NJHJJCFEHPK*>* (*)(const ::MethodInfo*);
    struct Hook_GetAvatarEquippedSpEquipInfo { static constexpr ::std::uintptr_t rva = 0xD6C97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarEquippedSpEquipInfo"; using Fn = Fn_GetAvatarEquippedSpEquipInfo; };
    static ::Il2CppList<::NJHJJCFEHPK*>* GetAvatarEquippedSpEquipInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETAVATAREQUIPPEDSPEQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NJHJJCFEHPK*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETAVATAREQUIPPEDSPEQUIPINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllActivateTechTreeNodes = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllActivateTechTreeNodes { static constexpr ::std::uintptr_t rva = 0xD6C9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllActivateTechTreeNodes"; using Fn = Fn_GetAllActivateTechTreeNodes; };
    static ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* GetAllActivateTechTreeNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETALLACTIVATETECHTREENODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETALLACTIVATETECHTREENODES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTeamPowerAtBattleBegin = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetTeamPowerAtBattleBegin { static constexpr ::std::uintptr_t rva = 0xD6C98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamPowerAtBattleBegin"; using Fn = Fn_GetTeamPowerAtBattleBegin; };
    static ::System::UInt64 GetTeamPowerAtBattleBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETTEAMPOWERATBATTLEBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETTEAMPOWERATBATTLEBEGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTeamInfoAtNodeBegin = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* (*)(const ::MethodInfo*);
    struct Hook_GetTeamInfoAtNodeBegin { static constexpr ::std::uintptr_t rva = 0xD6C9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamInfoAtNodeBegin"; using Fn = Fn_GetTeamInfoAtNodeBegin; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* GetTeamInfoAtNodeBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETTEAMINFOATNODEBEGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETTEAMINFOATNODEBEGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentTeamInfo = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentTeamInfo { static constexpr ::std::uintptr_t rva = 0xD6C9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTeamInfo"; using Fn = Fn_GetCurrentTeamInfo; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* GetCurrentTeamInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTTEAMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTTEAMINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentBattleTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetCurrentBattleTime { static constexpr ::std::uintptr_t rva = 0xD6C99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentBattleTime"; using Fn = Fn_GetCurrentBattleTime; };
    static ::System::Single GetCurrentBattleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTBATTLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTBATTLETIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentTeamPower = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentTeamPower { static constexpr ::std::uintptr_t rva = 0xD6C9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTeamPower"; using Fn = Fn_GetCurrentTeamPower; };
    static ::System::UInt64 GetCurrentTeamPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTTEAMPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCURRENTTEAMPOWER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCameraViewportService = ::RPG::Client::ActivityIdleLive::IdleLiveCameraViewportService* (*)(const ::MethodInfo*);
    struct Hook_GetCameraViewportService { static constexpr ::std::uintptr_t rva = 0xD6C9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraViewportService"; using Fn = Fn_GetCameraViewportService; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveCameraViewportService* GetCameraViewportService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCAMERAVIEWPORTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveCameraViewportService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETCAMERAVIEWPORTSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetGameFlow = ::RPG::Client::ActivityIdleLive::IdleLiveGameFlow* (*)(const ::MethodInfo*);
    struct Hook_m_GetGameFlow { static constexpr ::std::uintptr_t rva = 0xD6C94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGameFlow"; using Fn = Fn_m_GetGameFlow; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveGameFlow* m_GetGameFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETGAMEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGameFlow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_GETGAMEFLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitAndEnterBattle = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitAndEnterBattle { static constexpr ::std::uintptr_t rva = 0xD6C9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAndEnterBattle"; using Fn = Fn_InitAndEnterBattle; };
    static ::System::Void InitAndEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_INITANDENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_INITANDENTERBATTLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_DoEnterGameFlow = ::System::Void (*)(::FHFCJKKKNLP*, const ::MethodInfo*);
    struct Hook_m_DoEnterGameFlow { static constexpr ::std::uintptr_t rva = 0xD6C9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoEnterGameFlow"; using Fn = Fn_m_DoEnterGameFlow; };
    static ::System::Void m_DoEnterGameFlow(::FHFCJKKKNLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_DOENTERGAMEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FHFCJKKKNLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_DOENTERGAMEFLOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DirectToMazeAtSubMission = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DirectToMazeAtSubMission { static constexpr ::std::uintptr_t rva = 0xD6C9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirectToMazeAtSubMission"; using Fn = Fn_DirectToMazeAtSubMission; };
    static ::System::Void DirectToMazeAtSubMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_DIRECTTOMAZEATSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_DIRECTTOMAZEATSUBMISSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AdjustCameraViewport = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AdjustCameraViewport { static constexpr ::std::uintptr_t rva = 0xD6C9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustCameraViewport"; using Fn = Fn_AdjustCameraViewport; };
    static ::System::Void AdjustCameraViewport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_ADJUSTCAMERAVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_ADJUSTCAMERAVIEWPORT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveShortcuts) == 0x10, "IdleLiveShortcuts size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
