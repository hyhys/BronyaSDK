#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD79C920)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_META_OFFSET UNITYSDK_OFFSET(0xD79C2D0)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD79C310)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_SUMMONSTAGEREF_OFFSET UNITYSDK_OFFSET(0xD79C360)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xD79C440)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_HASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD79C490)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_HASCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD79C6A0)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_MASTERAVATARLIST_OFFSET UNITYSDK_OFFSET(0xD79C780)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_TRIALAVATARLIST_OFFSET UNITYSDK_OFFSET(0xD79C7D0)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_BATTLEEVENTID_OFFSET UNITYSDK_OFFSET(0xD79C820)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_MONSTERIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD79C870)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD79C8C0)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETSORTEDMONSTERS_OFFSET UNITYSDK_OFFSET(0xD79C930)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_CHECKCHALLENGETARGETHASCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD79CC30)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xD79CE40)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETFIRSTCHALLENGETARGET_OFFSET UNITYSDK_OFFSET(0xD79CFC0)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD79D050)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETMASTERTRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xD79D260)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETCHALLENGETARGETS_OFFSET UNITYSDK_OFFSET(0xD79D4B0)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_TRYCONSUMEUNLOCKFLAG_OFFSET UNITYSDK_OFFSET(0xD79D690)
#define RPG_CLIENT_ACTIVITYSUMMONLEVEL_CHECKALLCHALLENGETARGETHASCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD79C6F0)

namespace RPG::Client {
namespace offsets {
struct ActivitySummonLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64511u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD79C920u;
    static constexpr ::std::uintptr_t kRva_get_Meta = 0xD79C2D0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD79C310u;
    static constexpr ::std::uintptr_t kRva_get_SummonStageRef = 0xD79C360u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xD79C440u;
    static constexpr ::std::uintptr_t kRva_get_HasUnlocked = 0xD79C490u;
    static constexpr ::std::uintptr_t kRva_get_HasCompleted = 0xD79C6A0u;
    static constexpr ::std::uintptr_t kRva_get_MasterAvatarList = 0xD79C780u;
    static constexpr ::std::uintptr_t kRva_get_TrialAvatarList = 0xD79C7D0u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventID = 0xD79C820u;
    static constexpr ::std::uintptr_t kRva_get_MonsterImagePath = 0xD79C870u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD79C8C0u;
    static constexpr ::std::uintptr_t kRva_GetSortedMonsters = 0xD79C930u;
    static constexpr ::std::uintptr_t kRva_CheckChallengeTargetHasCompleted = 0xD79CC30u;
    static constexpr ::std::uintptr_t kRva_GetStarCount = 0xD79CE40u;
    static constexpr ::std::uintptr_t kRva_GetFirstChallengeTarget = 0xD79CFC0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xD79D050u;
    static constexpr ::std::uintptr_t kRva_GetMasterTrialAvatar = 0xD79D260u;
    static constexpr ::std::uintptr_t kRva_GetChallengeTargets = 0xD79D4B0u;
    static constexpr ::std::uintptr_t kRva_TryConsumeUnlockFlag = 0xD79D690u;
    static constexpr ::std::uintptr_t kRva_m_CheckAllChallengeTargetHasCompleted = 0xD79C6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonLevel_TypeDefinitionIndex = 64511u;
#pragma pack(push, 1)
class ActivitySummonLevel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivitySummonLevel__u_u_c;
    ::RPG::GameCore::ActivitySummonLevelRow* m_Meta; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivitySummonLevelRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD79C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivitySummonLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivitySummonLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Meta = ::RPG::GameCore::ActivitySummonLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Meta { static constexpr ::std::uintptr_t rva = 0xD79C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Meta"; using Fn = Fn_get_Meta; };
    ::RPG::GameCore::ActivitySummonLevelRow* get_Meta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_META_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySummonLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_META_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD79C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummonStageRef = ::RPG::Client::ActivitySummonStage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonStageRef { static constexpr ::std::uintptr_t rva = 0xD79C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonStageRef"; using Fn = Fn_get_SummonStageRef; };
    ::RPG::Client::ActivitySummonStage* get_SummonStageRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_SUMMONSTAGEREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonStage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_SUMMONSTAGEREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::RPG::GameCore::ActivitySummonDifficulty (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xD79C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::RPG::GameCore::ActivitySummonDifficulty get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySummonDifficulty (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnlocked { static constexpr ::std::uintptr_t rva = 0xD79C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnlocked"; using Fn = Fn_get_HasUnlocked; };
    ::System::Boolean get_HasUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_HASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_HASUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCompleted { static constexpr ::std::uintptr_t rva = 0xD79C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCompleted"; using Fn = Fn_get_HasCompleted; };
    ::System::Boolean get_HasCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_HASCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_HASCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterAvatarList { static constexpr ::std::uintptr_t rva = 0xD79C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterAvatarList"; using Fn = Fn_get_MasterAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_MasterAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_MASTERAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_MASTERAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrialAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialAvatarList { static constexpr ::std::uintptr_t rva = 0xD79C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialAvatarList"; using Fn = Fn_get_TrialAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_TrialAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_TRIALAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_TRIALAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventID { static constexpr ::std::uintptr_t rva = 0xD79C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventID"; using Fn = Fn_get_BattleEventID; };
    ::System::UInt32 get_BattleEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_BATTLEEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_BATTLEEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterImagePath { static constexpr ::std::uintptr_t rva = 0xD79C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterImagePath"; using Fn = Fn_get_MonsterImagePath; };
    ::System::String* get_MonsterImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_MONSTERIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GET_MONSTERIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivitySummonLevel* (*)(::RPG::GameCore::ActivitySummonLevelRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD79C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivitySummonLevel* Create(::RPG::GameCore::ActivitySummonLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonLevel* (*)(::RPG::GameCore::ActivitySummonLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSortedMonsters = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedMonsters { static constexpr ::std::uintptr_t rva = 0xD79C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedMonsters"; using Fn = Fn_GetSortedMonsters; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetSortedMonsters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETSORTEDMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETSORTEDMONSTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckChallengeTargetHasCompleted = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckChallengeTargetHasCompleted { static constexpr ::std::uintptr_t rva = 0xD79CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChallengeTargetHasCompleted"; using Fn = Fn_CheckChallengeTargetHasCompleted; };
    ::System::Boolean CheckChallengeTargetHasCompleted(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_CHECKCHALLENGETARGETHASCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_CHECKCHALLENGETARGETHASCOMPLETED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarCount { static constexpr ::std::uintptr_t rva = 0xD79CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarCount"; using Fn = Fn_GetStarCount; };
    ::System::UInt32 GetStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstChallengeTarget = ::RPG::Client::ActivitySummonChallengeTarget* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstChallengeTarget { static constexpr ::std::uintptr_t rva = 0xD79CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstChallengeTarget"; using Fn = Fn_GetFirstChallengeTarget; };
    ::RPG::Client::ActivitySummonChallengeTarget* GetFirstChallengeTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETFIRSTCHALLENGETARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonChallengeTarget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETFIRSTCHALLENGETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xD79D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMasterTrialAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMasterTrialAvatar { static constexpr ::std::uintptr_t rva = 0xD79D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMasterTrialAvatar"; using Fn = Fn_GetMasterTrialAvatar; };
    ::RPG::AvatarSystem::IAvatar* GetMasterTrialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETMASTERTRIALAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETMASTERTRIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeTargets = ::Il2CppList<::RPG::Client::ActivitySummonChallengeTarget*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeTargets { static constexpr ::std::uintptr_t rva = 0xD79D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeTargets"; using Fn = Fn_GetChallengeTargets; };
    ::Il2CppList<::RPG::Client::ActivitySummonChallengeTarget*>* GetChallengeTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETCHALLENGETARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivitySummonChallengeTarget*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_GETCHALLENGETARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryConsumeUnlockFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryConsumeUnlockFlag { static constexpr ::std::uintptr_t rva = 0xD79D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConsumeUnlockFlag"; using Fn = Fn_TryConsumeUnlockFlag; };
    ::System::Boolean TryConsumeUnlockFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_TRYCONSUMEUNLOCKFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_TRYCONSUMEUNLOCKFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAllChallengeTargetHasCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAllChallengeTargetHasCompleted { static constexpr ::std::uintptr_t rva = 0xD79C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAllChallengeTargetHasCompleted"; using Fn = Fn_m_CheckAllChallengeTargetHasCompleted; };
    ::System::Boolean m_CheckAllChallengeTargetHasCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONLEVEL_CHECKALLCHALLENGETARGETHASCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONLEVEL_CHECKALLCHALLENGETARGETHASCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonLevel) == 0x18, "ActivitySummonLevel size mismatch");
static_assert(offsetof(ActivitySummonLevel, m_Meta) == 0x10, "ActivitySummonLevel.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
