#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEENTRANCEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC0F490)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATEREWARDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC0F540)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATESTAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC0F650)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATETEAMEDITVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC0F7E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_OPENSTAGESELECTWINDOW_OFFSET UNITYSDK_OFFSET(0xDC0F8B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATEMAZEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC0F900)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDGROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC0FBA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDMAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xDC0FBE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDSTORYFEVERMAZEBUFFIDS_OFFSET UNITYSDK_OFFSET(0xDC0FDA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEBATTLEPAUSEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC0FF40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEBADGENOTICEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDC100F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_GETMODESWITCHCOOLDOWNSECONDS_OFFSET UNITYSDK_OFFSET(0xDC10260)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CHECKCHALLENGETIERCESPECIALREWARDHASSEEN_OFFSET UNITYSDK_OFFSET(0xDC10380)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_OPENENTRANCEUNLOCKWINDOW_OFFSET UNITYSDK_OFFSET(0xDC103D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_GETENTRANCEUNLOCKBLOCKSECONDS_OFFSET UNITYSDK_OFFSET(0xDC10460)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_HANDLEBATTLELOSEEXIT_OFFSET UNITYSDK_OFFSET(0xDC10580)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_HANDLEBATTLELOSERESTART_OFFSET UNITYSDK_OFFSET(0xDC109E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xDC10700)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_SETUPAUTOSHOWENTRANCE_OFFSET UNITYSDK_OFFSET(0xDC10870)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceViewLuaHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryCreateEntranceViewModel = 0xDC0F490u;
    static constexpr ::std::uintptr_t kRva_CreateRewardViewModel = 0xDC0F540u;
    static constexpr ::std::uintptr_t kRva_CreateStageViewModel = 0xDC0F650u;
    static constexpr ::std::uintptr_t kRva_CreateTeamEditViewModel = 0xDC0F7E0u;
    static constexpr ::std::uintptr_t kRva_OpenStageSelectWindow = 0xDC0F8B0u;
    static constexpr ::std::uintptr_t kRva_CreateMazeViewModel = 0xDC0F900u;
    static constexpr ::std::uintptr_t kRva_TryGetCurrentlyEngagedGroupType = 0xDC0FBA0u;
    static constexpr ::std::uintptr_t kRva_TryGetCurrentlyEngagedMazeBuffID = 0xDC0FBE0u;
    static constexpr ::std::uintptr_t kRva_TryGetCurrentlyEngagedStoryFeverMazeBuffIDs = 0xDC0FDA0u;
    static constexpr ::std::uintptr_t kRva_TryCreateBattlePauseViewModel = 0xDC0FF40u;
    static constexpr ::std::uintptr_t kRva_TryCreateBadgeNoticeViewModel = 0xDC100F0u;
    static constexpr ::std::uintptr_t kRva_GetModeSwitchCooldownSeconds = 0xDC10260u;
    static constexpr ::std::uintptr_t kRva_CheckChallengeTierceSpecialRewardHasSeen = 0xDC10380u;
    static constexpr ::std::uintptr_t kRva_OpenEntranceUnlockWindow = 0xDC103D0u;
    static constexpr ::std::uintptr_t kRva_GetEntranceUnlockBlockSeconds = 0xDC10460u;
    static constexpr ::std::uintptr_t kRva_HandleBattleLoseExit = 0xDC10580u;
    static constexpr ::std::uintptr_t kRva_HandleBattleLoseRestart = 0xDC109E0u;
    static constexpr ::std::uintptr_t kRva_m_IsExpired = 0xDC10700u;
    static constexpr ::std::uintptr_t kRva_m_SetupAutoShowEntrance = 0xDC10870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceViewLuaHelper_TypeDefinitionIndex = 86975u;
#pragma pack(push, 1)
class ChallengeTierceViewLuaHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryCreateEntranceViewModel = ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreateEntranceViewModel { static constexpr ::std::uintptr_t rva = 0xDC0F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateEntranceViewModel"; using Fn = Fn_TryCreateEntranceViewModel; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* TryCreateEntranceViewModel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEENTRANCEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEENTRANCEVIEWMODEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRewardViewModel = ::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel* (*)(::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_CreateRewardViewModel { static constexpr ::std::uintptr_t rva = 0xDC0F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRewardViewModel"; using Fn = Fn_CreateRewardViewModel; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel* CreateRewardViewModel(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATEREWARDVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel* (*)(::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATEREWARDVIEWMODEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateStageViewModel = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateStageViewModel { static constexpr ::std::uintptr_t rva = 0xDC0F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStageViewModel"; using Fn = Fn_CreateStageViewModel; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* CreateStageViewModel(::RPG::Client::ChallengeGroupData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATESTAGEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATESTAGEVIEWMODEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateTeamEditViewModel = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel* (*)(::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_CreateTeamEditViewModel { static constexpr ::std::uintptr_t rva = 0xDC0F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTeamEditViewModel"; using Fn = Fn_CreateTeamEditViewModel; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel* CreateTeamEditViewModel(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATETEAMEDITVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel* (*)(::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATETEAMEDITVIEWMODEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenStageSelectWindow = ::System::Void (*)(::RPG::Client::ChallengeGroupData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OpenStageSelectWindow { static constexpr ::std::uintptr_t rva = 0xDC0F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenStageSelectWindow"; using Fn = Fn_OpenStageSelectWindow; };
    static ::System::Void OpenStageSelectWindow(::RPG::Client::ChallengeGroupData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_OPENSTAGESELECTWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ChallengeGroupData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_OPENSTAGESELECTWINDOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateMazeViewModel = ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel* (*)(const ::MethodInfo*);
    struct Hook_CreateMazeViewModel { static constexpr ::std::uintptr_t rva = 0xDC0F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMazeViewModel"; using Fn = Fn_CreateMazeViewModel; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel* CreateMazeViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATEMAZEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CREATEMAZEVIEWMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetCurrentlyEngagedGroupType = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_TryGetCurrentlyEngagedGroupType { static constexpr ::std::uintptr_t rva = 0xDC0FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCurrentlyEngagedGroupType"; using Fn = Fn_TryGetCurrentlyEngagedGroupType; };
    static ::Il2CppObject* TryGetCurrentlyEngagedGroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDGROUPTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDGROUPTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetCurrentlyEngagedMazeBuffID = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_TryGetCurrentlyEngagedMazeBuffID { static constexpr ::std::uintptr_t rva = 0xDC0FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCurrentlyEngagedMazeBuffID"; using Fn = Fn_TryGetCurrentlyEngagedMazeBuffID; };
    static ::Il2CppObject* TryGetCurrentlyEngagedMazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDMAZEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDMAZEBUFFID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetCurrentlyEngagedStoryFeverMazeBuffIDs = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_TryGetCurrentlyEngagedStoryFeverMazeBuffIDs { static constexpr ::std::uintptr_t rva = 0xDC0FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCurrentlyEngagedStoryFeverMazeBuffIDs"; using Fn = Fn_TryGetCurrentlyEngagedStoryFeverMazeBuffIDs; };
    static ::Il2CppObject* TryGetCurrentlyEngagedStoryFeverMazeBuffIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDSTORYFEVERMAZEBUFFIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYGETCURRENTLYENGAGEDSTORYFEVERMAZEBUFFIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryCreateBattlePauseViewModel = ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(const ::MethodInfo*);
    struct Hook_TryCreateBattlePauseViewModel { static constexpr ::std::uintptr_t rva = 0xDC0FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateBattlePauseViewModel"; using Fn = Fn_TryCreateBattlePauseViewModel; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* TryCreateBattlePauseViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEBATTLEPAUSEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEBATTLEPAUSEVIEWMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryCreateBadgeNoticeViewModel = ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreateBadgeNoticeViewModel { static constexpr ::std::uintptr_t rva = 0xDC100F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateBadgeNoticeViewModel"; using Fn = Fn_TryCreateBadgeNoticeViewModel; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel* TryCreateBadgeNoticeViewModel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEBADGENOTICEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_TRYCREATEBADGENOTICEVIEWMODEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetModeSwitchCooldownSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetModeSwitchCooldownSeconds { static constexpr ::std::uintptr_t rva = 0xDC10260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModeSwitchCooldownSeconds"; using Fn = Fn_GetModeSwitchCooldownSeconds; };
    static ::System::Single GetModeSwitchCooldownSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_GETMODESWITCHCOOLDOWNSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_GETMODESWITCHCOOLDOWNSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckChallengeTierceSpecialRewardHasSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckChallengeTierceSpecialRewardHasSeen { static constexpr ::std::uintptr_t rva = 0xDC10380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChallengeTierceSpecialRewardHasSeen"; using Fn = Fn_CheckChallengeTierceSpecialRewardHasSeen; };
    static ::System::Boolean CheckChallengeTierceSpecialRewardHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CHECKCHALLENGETIERCESPECIALREWARDHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_CHECKCHALLENGETIERCESPECIALREWARDHASSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OpenEntranceUnlockWindow = ::System::Void (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_OpenEntranceUnlockWindow { static constexpr ::std::uintptr_t rva = 0xDC103D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenEntranceUnlockWindow"; using Fn = Fn_OpenEntranceUnlockWindow; };
    static ::System::Void OpenEntranceUnlockWindow(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_OPENENTRANCEUNLOCKWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_OPENENTRANCEUNLOCKWINDOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntranceUnlockBlockSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetEntranceUnlockBlockSeconds { static constexpr ::std::uintptr_t rva = 0xDC10460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntranceUnlockBlockSeconds"; using Fn = Fn_GetEntranceUnlockBlockSeconds; };
    static ::System::Single GetEntranceUnlockBlockSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_GETENTRANCEUNLOCKBLOCKSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_GETENTRANCEUNLOCKBLOCKSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HandleBattleLoseExit = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_HandleBattleLoseExit { static constexpr ::std::uintptr_t rva = 0xDC10580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleBattleLoseExit"; using Fn = Fn_HandleBattleLoseExit; };
    static ::RPG::Client::Promises::IPromise* HandleBattleLoseExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_HANDLEBATTLELOSEEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_HANDLEBATTLELOSEEXIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HandleBattleLoseRestart = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_HandleBattleLoseRestart { static constexpr ::std::uintptr_t rva = 0xDC109E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleBattleLoseRestart"; using Fn = Fn_HandleBattleLoseRestart; };
    static ::RPG::Client::Promises::IPromise* HandleBattleLoseRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_HANDLEBATTLELOSERESTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_HANDLEBATTLELOSERESTART_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsExpired = ::System::Boolean (*)(::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_m_IsExpired { static constexpr ::std::uintptr_t rva = 0xDC10700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsExpired"; using Fn = Fn_m_IsExpired; };
    static ::System::Boolean m_IsExpired(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_ISEXPIRED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetupAutoShowEntrance = ::System::Void (*)(::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_m_SetupAutoShowEntrance { static constexpr ::std::uintptr_t rva = 0xDC10870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupAutoShowEntrance"; using Fn = Fn_m_SetupAutoShowEntrance; };
    static ::System::Void m_SetupAutoShowEntrance(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_SETUPAUTOSHOWENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEVIEWLUAHELPER_SETUPAUTOSHOWENTRANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceViewLuaHelper) == 0x10, "ChallengeTierceViewLuaHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
