#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/oc/OCLACMHKMFO.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF69F070)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET UNITYSDK_OFFSET(0xF6A3090)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_OPENFRIENDRANKDIALOG_OFFSET UNITYSDK_OFFSET(0xF6A3120)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GETENDLESSSTATE_OFFSET UNITYSDK_OFFSET(0xF6A3260)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0xF6A3560)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_GAMETYPEREDDOTSUBKEY_OFFSET UNITYSDK_OFFSET(0xF6A35A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_WAVECOUNT_OFFSET UNITYSDK_OFFSET(0xF6A35E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISCOMMONMUTLIMODE_OFFSET UNITYSDK_OFFSET(0xF6A3620)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0xF6A3670)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_NEEDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF6A3460)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_NEEDSHOWNEW_OFFSET UNITYSDK_OFFSET(0xF6A3840)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF6A38A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_REWARDICONPATH_OFFSET UNITYSDK_OFFSET(0xF6A3900)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6A3940)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_UNLOCKMODELTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF6A39A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_LOCKEDMODELTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF6A3A20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISENDLESSUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6A33A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_SURVIVALFIRSTCOMPLETION_OFFSET UNITYSDK_OFFSET(0xF6A37F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_RACEFIRSTCOMPLETION_OFFSET UNITYSDK_OFFSET(0xF6A37A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ENDLESSCHALLENGED_OFFSET UNITYSDK_OFFSET(0xF6A34D0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersPvpStageEntrancePanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83753u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageService = 0x10u;
    static constexpr ::std::size_t kField_m_FirstCompletionRewardIconPath = 0x18u;
    static constexpr ::std::size_t kField_m_GameType = 0x20u;
    static constexpr ::std::size_t kField_m_WaveCount = 0x24u;
    static constexpr ::std::size_t kField_m_RaceFirstCompletionRewardCount = 0x28u;
    static constexpr ::std::size_t kField_m_SurvivalFirstCompletionRewardCount = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF69F070u;
    static constexpr ::std::uintptr_t kRva_MarkUnlockAnimAsSeen = 0xF6A3090u;
    static constexpr ::std::uintptr_t kRva_OpenFriendRankDialog = 0xF6A3120u;
    static constexpr ::std::uintptr_t kRva_m_GetEndlessState = 0xF6A3260u;
    static constexpr ::std::uintptr_t kRva_get_GameType = 0xF6A3560u;
    static constexpr ::std::uintptr_t kRva_get_GameTypeRedDotSubKey = 0xF6A35A0u;
    static constexpr ::std::uintptr_t kRva_get_WaveCount = 0xF6A35E0u;
    static constexpr ::std::uintptr_t kRva_get_IsCommonMutliMode = 0xF6A3620u;
    static constexpr ::std::uintptr_t kRva_get_UiState = 0xF6A3670u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayUnlockAnim = 0xF6A3460u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowNew = 0xF6A3840u;
    static constexpr ::std::uintptr_t kRva_get_RewardCount = 0xF6A38A0u;
    static constexpr ::std::uintptr_t kRva_get_RewardIconPath = 0xF6A3900u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF6A3940u;
    static constexpr ::std::uintptr_t kRva_get_UnlockModelTexturePath = 0xF6A39A0u;
    static constexpr ::std::uintptr_t kRva_get_LockedModelTexturePath = 0xF6A3A20u;
    static constexpr ::std::uintptr_t kRva_get_u_IsEndlessUnlocked = 0xF6A33A0u;
    static constexpr ::std::uintptr_t kRva_get_u_SurvivalFirstCompletion = 0xF6A37F0u;
    static constexpr ::std::uintptr_t kRva_get_u_RaceFirstCompletion = 0xF6A37A0u;
    static constexpr ::std::uintptr_t kRva_get_u_EndlessChallenged = 0xF6A34D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersPvpStageEntrancePanelViewModel_TypeDefinitionIndex = 83753u;
#pragma pack(push, 1)
class TeamTowersPvpStageEntrancePanelViewModel : public ::Il2CppObject {
public:
    ::HCOGFOGPKHI* m_StageService; // 0x10
    ::System::String* m_FirstCompletionRewardIconPath; // 0x18
    ::OCLACMHKMFO m_GameType; // 0x20
    ::System::UInt32 m_WaveCount; // 0x24
    ::System::UInt32 m_RaceFirstCompletionRewardCount; // 0x28
    ::System::UInt32 m_SurvivalFirstCompletionRewardCount; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LGGELBFHJIM*, ::HCOGFOGPKHI*, ::KDEGJHMJJOG*, ::OCLACMHKMFO, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF69F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGGELBFHJIM* a1, ::HCOGFOGPKHI* a2, ::KDEGJHMJJOG* a3, ::OCLACMHKMFO a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGELBFHJIM*, ::HCOGFOGPKHI*, ::KDEGJHMJJOG*, ::OCLACMHKMFO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MarkUnlockAnimAsSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkUnlockAnimAsSeen { static constexpr ::std::uintptr_t rva = 0xF6A3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkUnlockAnimAsSeen"; using Fn = Fn_MarkUnlockAnimAsSeen; };
    ::System::Void MarkUnlockAnimAsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenFriendRankDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenFriendRankDialog { static constexpr ::std::uintptr_t rva = 0xF6A3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenFriendRankDialog"; using Fn = Fn_OpenFriendRankDialog; };
    ::System::Void OpenFriendRankDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_OPENFRIENDRANKDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_OPENFRIENDRANKDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEndlessState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEndlessState { static constexpr ::std::uintptr_t rva = 0xF6A3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEndlessState"; using Fn = Fn_m_GetEndlessState; };
    ::System::String* m_GetEndlessState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GETENDLESSSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GETENDLESSSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameType = ::OCLACMHKMFO (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameType { static constexpr ::std::uintptr_t rva = 0xF6A3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameType"; using Fn = Fn_get_GameType; };
    ::OCLACMHKMFO get_GameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_GAMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OCLACMHKMFO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_GAMETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameTypeRedDotSubKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameTypeRedDotSubKey { static constexpr ::std::uintptr_t rva = 0xF6A35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameTypeRedDotSubKey"; using Fn = Fn_get_GameTypeRedDotSubKey; };
    ::System::UInt32 get_GameTypeRedDotSubKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_GAMETYPEREDDOTSUBKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_GAMETYPEREDDOTSUBKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveCount { static constexpr ::std::uintptr_t rva = 0xF6A35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveCount"; using Fn = Fn_get_WaveCount; };
    ::System::UInt32 get_WaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_WAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_WAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCommonMutliMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCommonMutliMode { static constexpr ::std::uintptr_t rva = 0xF6A3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCommonMutliMode"; using Fn = Fn_get_IsCommonMutliMode; };
    ::System::Boolean get_IsCommonMutliMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISCOMMONMUTLIMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISCOMMONMUTLIMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UiState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UiState { static constexpr ::std::uintptr_t rva = 0xF6A3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UiState"; using Fn = Fn_get_UiState; };
    ::System::String* get_UiState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedPlayUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xF6A3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedPlayUnlockAnim"; using Fn = Fn_get_NeedPlayUnlockAnim; };
    ::System::Boolean get_NeedPlayUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_NEEDPLAYUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_NEEDPLAYUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedShowNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowNew { static constexpr ::std::uintptr_t rva = 0xF6A3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowNew"; using Fn = Fn_get_NeedShowNew; };
    ::System::Boolean get_NeedShowNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_NEEDSHOWNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_NEEDSHOWNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCount { static constexpr ::std::uintptr_t rva = 0xF6A38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCount"; using Fn = Fn_get_RewardCount; };
    ::System::UInt32 get_RewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_REWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_REWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIconPath { static constexpr ::std::uintptr_t rva = 0xF6A3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIconPath"; using Fn = Fn_get_RewardIconPath; };
    ::System::String* get_RewardIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_REWARDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_REWARDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF6A3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockModelTexturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockModelTexturePath { static constexpr ::std::uintptr_t rva = 0xF6A39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockModelTexturePath"; using Fn = Fn_get_UnlockModelTexturePath; };
    ::System::String* get_UnlockModelTexturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_UNLOCKMODELTEXTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_UNLOCKMODELTEXTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedModelTexturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedModelTexturePath { static constexpr ::std::uintptr_t rva = 0xF6A3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedModelTexturePath"; using Fn = Fn_get_LockedModelTexturePath; };
    ::System::String* get_LockedModelTexturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_LOCKEDMODELTEXTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_LOCKEDMODELTEXTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsEndlessUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsEndlessUnlocked { static constexpr ::std::uintptr_t rva = 0xF6A33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsEndlessUnlocked"; using Fn = Fn_get_u_IsEndlessUnlocked; };
    ::System::Boolean get_u_IsEndlessUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISENDLESSUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ISENDLESSUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SurvivalFirstCompletion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SurvivalFirstCompletion { static constexpr ::std::uintptr_t rva = 0xF6A37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SurvivalFirstCompletion"; using Fn = Fn_get_u_SurvivalFirstCompletion; };
    ::System::Boolean get_u_SurvivalFirstCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_SURVIVALFIRSTCOMPLETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_SURVIVALFIRSTCOMPLETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RaceFirstCompletion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RaceFirstCompletion { static constexpr ::std::uintptr_t rva = 0xF6A37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RaceFirstCompletion"; using Fn = Fn_get_u_RaceFirstCompletion; };
    ::System::Boolean get_u_RaceFirstCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_RACEFIRSTCOMPLETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_RACEFIRSTCOMPLETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EndlessChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EndlessChallenged { static constexpr ::std::uintptr_t rva = 0xF6A34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EndlessChallenged"; using Fn = Fn_get_u_EndlessChallenged; };
    ::System::Boolean get_u_EndlessChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ENDLESSCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSTAGEENTRANCEPANELVIEWMODEL_GET_ENDLESSCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersPvpStageEntrancePanelViewModel) == 0x30, "TeamTowersPvpStageEntrancePanelViewModel size mismatch");
static_assert(offsetof(TeamTowersPvpStageEntrancePanelViewModel, m_StageService) == 0x10, "TeamTowersPvpStageEntrancePanelViewModel.m_StageService offset mismatch");
static_assert(offsetof(TeamTowersPvpStageEntrancePanelViewModel, m_FirstCompletionRewardIconPath) == 0x18, "TeamTowersPvpStageEntrancePanelViewModel.m_FirstCompletionRewardIconPath offset mismatch");
static_assert(offsetof(TeamTowersPvpStageEntrancePanelViewModel, m_GameType) == 0x20, "TeamTowersPvpStageEntrancePanelViewModel.m_GameType offset mismatch");
static_assert(offsetof(TeamTowersPvpStageEntrancePanelViewModel, m_WaveCount) == 0x24, "TeamTowersPvpStageEntrancePanelViewModel.m_WaveCount offset mismatch");
static_assert(offsetof(TeamTowersPvpStageEntrancePanelViewModel, m_RaceFirstCompletionRewardCount) == 0x28, "TeamTowersPvpStageEntrancePanelViewModel.m_RaceFirstCompletionRewardCount offset mismatch");
static_assert(offsetof(TeamTowersPvpStageEntrancePanelViewModel, m_SurvivalFirstCompletionRewardCount) == 0x2C, "TeamTowersPvpStageEntrancePanelViewModel.m_SurvivalFirstCompletionRewardCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
