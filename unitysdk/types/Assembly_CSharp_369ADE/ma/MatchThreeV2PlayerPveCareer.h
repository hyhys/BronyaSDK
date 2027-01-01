#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_CTOR_OFFSET UNITYSDK_OFFSET(0xE9D8C30)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GET_REPUTATION_OFFSET UNITYSDK_OFFSET(0xE9D8C10)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SET_REPUTATION_OFFSET UNITYSDK_OFFSET(0xE9D8C20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ADD_ONPASSEDLEVELSCHANGED_OFFSET UNITYSDK_OFFSET(0xE9D7640)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_REMOVE_ONPASSEDLEVELSCHANGED_OFFSET UNITYSDK_OFFSET(0xE9D6070)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_CREATE_OFFSET UNITYSDK_OFFSET(0xE9D7550)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCREPUTATION_OFFSET UNITYSDK_OFFSET(0xE9D19D0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCDEFEATEDCHALLENGERSANDACHIEVEDSTARTARGETS_OFFSET UNITYSDK_OFFSET(0xE9D6600)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCDEFEATEDCHALLENGERSANDACHIEVEDSTARTARGETS_OFFSET_2 UNITYSDK_OFFSET(0xE9D9290)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCNEWLYDEFEATEDCHALLENGERANDACHIEVEDSTARTARGETS_OFFSET UNITYSDK_OFFSET(0xE9D1A20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_RECORDNEWUNLOCKBIRDTOPREF_OFFSET UNITYSDK_OFFSET(0xE9D9830)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_REGISTERDEFEATEDCHALLENGERANDACHIEVEDSTARTARGETS_OFFSET UNITYSDK_OFFSET(0xE9D8CE0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISLEVELPASSED_OFFSET UNITYSDK_OFFSET(0xE9D1310)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERLOCKED_OFFSET UNITYSDK_OFFSET(0xE9D9B70)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERUNEXPECTEDLYLOCKED_OFFSET UNITYSDK_OFFSET(0xE9D9D60)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERDEFEATED_OFFSET UNITYSDK_OFFSET(0xE9D9FD0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORREPUTATION_OFFSET UNITYSDK_OFFSET(0xE9DA030)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORCURRENTREPUTATION_OFFSET UNITYSDK_OFFSET(0xE9DA340)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISSTARTARGETACHIEVED_OFFSET UNITYSDK_OFFSET(0xE9DA390)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETSTARTARGETACHIEVEDCOUNTFORCHALLENGER_OFFSET UNITYSDK_OFFSET(0xE9DA490)
#define RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORREPUTATION_B_22_0_OFFSET UNITYSDK_OFFSET(0xE9DA570)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PlayerPveCareer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69134u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PassedLevels = 0x10u;
    static constexpr ::std::size_t kField_m_DefeatedChallengers = 0x18u;
    static constexpr ::std::size_t kField_m_AchievedStarTargetsOfChallenger = 0x20u;
    static constexpr ::std::size_t kField_OnPassedLevelsChanged = 0x28u;
    static constexpr ::std::size_t kField_m_Reputation_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9D8C30u;
    static constexpr ::std::uintptr_t kRva_get_Reputation = 0xE9D8C10u;
    static constexpr ::std::uintptr_t kRva_set_Reputation = 0xE9D8C20u;
    static constexpr ::std::uintptr_t kRva_add_OnPassedLevelsChanged = 0xE9D7640u;
    static constexpr ::std::uintptr_t kRva_remove_OnPassedLevelsChanged = 0xE9D6070u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9D7550u;
    static constexpr ::std::uintptr_t kRva_SyncReputation = 0xE9D19D0u;
    static constexpr ::std::uintptr_t kRva_SyncDefeatedChallengersAndAchievedStarTargets = 0xE9D6600u;
    static constexpr ::std::uintptr_t kRva_SyncDefeatedChallengersAndAchievedStarTargets_2 = 0xE9D9290u;
    static constexpr ::std::uintptr_t kRva_SyncNewlyDefeatedChallengerAndAchievedStarTargets = 0xE9D1A20u;
    static constexpr ::std::uintptr_t kRva_m_RecordNewUnlockBirdToPref = 0xE9D9830u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDefeatedChallengerAndAchievedStarTargets = 0xE9D8CE0u;
    static constexpr ::std::uintptr_t kRva_IsLevelPassed = 0xE9D1310u;
    static constexpr ::std::uintptr_t kRva_IsChallengerLocked = 0xE9D9B70u;
    static constexpr ::std::uintptr_t kRva_IsChallengerUnexpectedlyLocked = 0xE9D9D60u;
    static constexpr ::std::uintptr_t kRva_IsChallengerDefeated = 0xE9D9FD0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefeatedChallengerCountForReputation = 0xE9DA030u;
    static constexpr ::std::uintptr_t kRva_GetDefeatedChallengerCountForCurrentReputation = 0xE9DA340u;
    static constexpr ::std::uintptr_t kRva_IsStarTargetAchieved = 0xE9DA390u;
    static constexpr ::std::uintptr_t kRva_GetStarTargetAchievedCountForChallenger = 0xE9DA490u;
    static constexpr ::std::uintptr_t kRva_u_u_GetDefeatedChallengerCountForReputation_b_u_22_0 = 0xE9DA570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PlayerPveCareer_TypeDefinitionIndex = 69134u;
#pragma pack(push, 1)
class MatchThreeV2PlayerPveCareer : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PassedLevels; // 0x10
    ::Il2CppObject* m_DefeatedChallengers; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_AchievedStarTargetsOfChallenger; // 0x20
    ::System::Action* OnPassedLevelsChanged; // 0x28
    ::System::UInt32 m_Reputation_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9D8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reputation = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reputation { static constexpr ::std::uintptr_t rva = 0xE9D8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reputation"; using Fn = Fn_get_Reputation; };
    ::System::UInt32 get_Reputation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GET_REPUTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GET_REPUTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reputation = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Reputation { static constexpr ::std::uintptr_t rva = 0xE9D8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reputation"; using Fn = Fn_set_Reputation; };
    ::System::Void set_Reputation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SET_REPUTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SET_REPUTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPassedLevelsChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnPassedLevelsChanged { static constexpr ::std::uintptr_t rva = 0xE9D7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPassedLevelsChanged"; using Fn = Fn_add_OnPassedLevelsChanged; };
    ::System::Void add_OnPassedLevelsChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ADD_ONPASSEDLEVELSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ADD_ONPASSEDLEVELSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPassedLevelsChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnPassedLevelsChanged { static constexpr ::std::uintptr_t rva = 0xE9D6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPassedLevelsChanged"; using Fn = Fn_remove_OnPassedLevelsChanged; };
    ::System::Void remove_OnPassedLevelsChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_REMOVE_ONPASSEDLEVELSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_REMOVE_ONPASSEDLEVELSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2PlayerPveCareer* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9D7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2PlayerPveCareer* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PlayerPveCareer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SyncReputation = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncReputation { static constexpr ::std::uintptr_t rva = 0xE9D19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncReputation"; using Fn = Fn_SyncReputation; };
    ::System::Void SyncReputation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCREPUTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCREPUTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDefeatedChallengersAndAchievedStarTargets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncDefeatedChallengersAndAchievedStarTargets { static constexpr ::std::uintptr_t rva = 0xE9D6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDefeatedChallengersAndAchievedStarTargets"; using Fn = Fn_SyncDefeatedChallengersAndAchievedStarTargets; };
    ::System::Void SyncDefeatedChallengersAndAchievedStarTargets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCDEFEATEDCHALLENGERSANDACHIEVEDSTARTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCDEFEATEDCHALLENGERSANDACHIEVEDSTARTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDefeatedChallengersAndAchievedStarTargets_2 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SyncDefeatedChallengersAndAchievedStarTargets_2 { static constexpr ::std::uintptr_t rva = 0xE9D9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDefeatedChallengersAndAchievedStarTargets"; using Fn = Fn_SyncDefeatedChallengersAndAchievedStarTargets_2; };
    ::System::Void SyncDefeatedChallengersAndAchievedStarTargets_2(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCDEFEATEDCHALLENGERSANDACHIEVEDSTARTARGETS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCDEFEATEDCHALLENGERSANDACHIEVEDSTARTARGETS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncNewlyDefeatedChallengerAndAchievedStarTargets = ::System::Void (*)(void*, ::HDKJPKPEJFO*, const ::MethodInfo*);
    struct Hook_SyncNewlyDefeatedChallengerAndAchievedStarTargets { static constexpr ::std::uintptr_t rva = 0xE9D1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNewlyDefeatedChallengerAndAchievedStarTargets"; using Fn = Fn_SyncNewlyDefeatedChallengerAndAchievedStarTargets; };
    ::System::Void SyncNewlyDefeatedChallengerAndAchievedStarTargets(::HDKJPKPEJFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCNEWLYDEFEATEDCHALLENGERANDACHIEVEDSTARTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDKJPKPEJFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_SYNCNEWLYDEFEATEDCHALLENGERANDACHIEVEDSTARTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordNewUnlockBirdToPref = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordNewUnlockBirdToPref { static constexpr ::std::uintptr_t rva = 0xE9D9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordNewUnlockBirdToPref"; using Fn = Fn_m_RecordNewUnlockBirdToPref; };
    ::System::Void m_RecordNewUnlockBirdToPref(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_RECORDNEWUNLOCKBIRDTOPREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_RECORDNEWUNLOCKBIRDTOPREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterDefeatedChallengerAndAchievedStarTargets = ::System::Void (*)(void*, ::HDKJPKPEJFO*, const ::MethodInfo*);
    struct Hook_m_RegisterDefeatedChallengerAndAchievedStarTargets { static constexpr ::std::uintptr_t rva = 0xE9D8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterDefeatedChallengerAndAchievedStarTargets"; using Fn = Fn_m_RegisterDefeatedChallengerAndAchievedStarTargets; };
    ::System::Void m_RegisterDefeatedChallengerAndAchievedStarTargets(::HDKJPKPEJFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_REGISTERDEFEATEDCHALLENGERANDACHIEVEDSTARTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDKJPKPEJFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_REGISTERDEFEATEDCHALLENGERANDACHIEVEDSTARTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLevelPassed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLevelPassed { static constexpr ::std::uintptr_t rva = 0xE9D1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelPassed"; using Fn = Fn_IsLevelPassed; };
    ::System::Boolean IsLevelPassed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISLEVELPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISLEVELPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChallengerLocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChallengerLocked { static constexpr ::std::uintptr_t rva = 0xE9D9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengerLocked"; using Fn = Fn_IsChallengerLocked; };
    ::System::Boolean IsChallengerLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChallengerUnexpectedlyLocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChallengerUnexpectedlyLocked { static constexpr ::std::uintptr_t rva = 0xE9D9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengerUnexpectedlyLocked"; using Fn = Fn_IsChallengerUnexpectedlyLocked; };
    ::System::Boolean IsChallengerUnexpectedlyLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERUNEXPECTEDLYLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERUNEXPECTEDLYLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChallengerDefeated = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChallengerDefeated { static constexpr ::std::uintptr_t rva = 0xE9D9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengerDefeated"; using Fn = Fn_IsChallengerDefeated; };
    ::System::Boolean IsChallengerDefeated(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERDEFEATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISCHALLENGERDEFEATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDefeatedChallengerCountForReputation = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetDefeatedChallengerCountForReputation { static constexpr ::std::uintptr_t rva = 0xE9DA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefeatedChallengerCountForReputation"; using Fn = Fn_m_GetDefeatedChallengerCountForReputation; };
    ::System::Int32 m_GetDefeatedChallengerCountForReputation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORREPUTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORREPUTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefeatedChallengerCountForCurrentReputation = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefeatedChallengerCountForCurrentReputation { static constexpr ::std::uintptr_t rva = 0xE9DA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefeatedChallengerCountForCurrentReputation"; using Fn = Fn_GetDefeatedChallengerCountForCurrentReputation; };
    ::System::Int32 GetDefeatedChallengerCountForCurrentReputation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORCURRENTREPUTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORCURRENTREPUTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStarTargetAchieved = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStarTargetAchieved { static constexpr ::std::uintptr_t rva = 0xE9DA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStarTargetAchieved"; using Fn = Fn_IsStarTargetAchieved; };
    ::System::Boolean IsStarTargetAchieved(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISSTARTARGETACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_ISSTARTARGETACHIEVED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStarTargetAchievedCountForChallenger = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStarTargetAchievedCountForChallenger { static constexpr ::std::uintptr_t rva = 0xE9DA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarTargetAchievedCountForChallenger"; using Fn = Fn_GetStarTargetAchievedCountForChallenger; };
    ::System::Int32 GetStarTargetAchievedCountForChallenger(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETSTARTARGETACHIEVEDCOUNTFORCHALLENGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETSTARTARGETACHIEVEDCOUNTFORCHALLENGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetDefeatedChallengerCountForReputation_b_u_22_0 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreeV2ChallengerData*, const ::MethodInfo*);
    struct Hook_u_u_GetDefeatedChallengerCountForReputation_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xE9DA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetDefeatedChallengerCountForReputation>b__22_0"; using Fn = Fn_u_u_GetDefeatedChallengerCountForReputation_b_u_22_0; };
    ::System::Boolean u_u_GetDefeatedChallengerCountForReputation_b_u_22_0(::RPG::Client::MatchThreeV2ChallengerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORREPUTATION_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreeV2ChallengerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERPVECAREER_GETDEFEATEDCHALLENGERCOUNTFORREPUTATION_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PlayerPveCareer) == 0x38, "MatchThreeV2PlayerPveCareer size mismatch");
static_assert(offsetof(MatchThreeV2PlayerPveCareer, m_PassedLevels) == 0x10, "MatchThreeV2PlayerPveCareer.m_PassedLevels offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerPveCareer, m_DefeatedChallengers) == 0x18, "MatchThreeV2PlayerPveCareer.m_DefeatedChallengers offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerPveCareer, m_AchievedStarTargetsOfChallenger) == 0x20, "MatchThreeV2PlayerPveCareer.m_AchievedStarTargetsOfChallenger offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerPveCareer, OnPassedLevelsChanged) == 0x28, "MatchThreeV2PlayerPveCareer.OnPassedLevelsChanged offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerPveCareer, m_Reputation_k_u_BackingField) == 0x30, "MatchThreeV2PlayerPveCareer.m_Reputation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
