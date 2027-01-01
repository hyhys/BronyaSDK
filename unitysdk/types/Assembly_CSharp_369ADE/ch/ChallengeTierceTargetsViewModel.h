#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC099C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETDATALIST_OFFSET UNITYSDK_OFFSET(0xDC08900)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xDBF3790)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GETTARGETDATA_OFFSET UNITYSDK_OFFSET(0xDC08910)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISACHIEVED_OFFSET UNITYSDK_OFFSET(0xDC08A80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0xDBEF460)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFOROUTOFENGAGEMENT_OFFSET UNITYSDK_OFFSET(0xDC01A00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFORENGAGEMENTMAZEORBATTLE_OFFSET UNITYSDK_OFFSET(0xDC09200)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFORENGAGEMENTSETTLE_OFFSET UNITYSDK_OFFSET(0xDC098E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDC08C00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDC092E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFOROUTOFENGAGEMENT_OFFSET UNITYSDK_OFFSET(0xDC099D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFORENGAGEMENTMAZEORBATTLE_OFFSET UNITYSDK_OFFSET(0xDC09AD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFORENGAGEMENTSETTLE_OFFSET UNITYSDK_OFFSET(0xDC0A740)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISMEMBERDEATHTARGETFAILEDINCURRENTSESSION_OFFSET UNITYSDK_OFFSET(0xDC09C10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISLEFTROUNDSTARGETFAILEDINCURRENTSESSION_OFFSET UNITYSDK_OFFSET(0xDC0A140)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETS_B_10_0_OFFSET UNITYSDK_OFFSET(0xDC0A990)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISMEMBERDEATHTARGETFAILEDINCURRENTSESSION_G_TRYGETCURRENTBATTLEDEADMEMBERCOUNT_20_0_OFFSET UNITYSDK_OFFSET(0xDC0A8D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISLEFTROUNDSTARGETFAILEDINCURRENTSESSION_G_TRYGETCURRENTBATTLEUSEDROUNDCOUNT_21_0_OFFSET UNITYSDK_OFFSET(0xDC0A930)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTargetsViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87035u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Targets = 0x10u;
    static constexpr ::std::size_t kField_m_Tierce = 0x18u;
    static constexpr ::std::size_t kField_m_TargetDataList_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC099C0u;
    static constexpr ::std::uintptr_t kRva_get_TargetDataList = 0xDC08900u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xDBF3790u;
    static constexpr ::std::uintptr_t kRva_GetTargetData = 0xDC08910u;
    static constexpr ::std::uintptr_t kRva_IsAchieved = 0xDC08A80u;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0xDBEF460u;
    static constexpr ::std::uintptr_t kRva_CreateForOutOfEngagement = 0xDC01A00u;
    static constexpr ::std::uintptr_t kRva_CreateForEngagementMazeOrBattle = 0xDC09200u;
    static constexpr ::std::uintptr_t kRva_CreateForEngagementSettle = 0xDC098E0u;
    static constexpr ::std::uintptr_t kRva_m_Create = 0xDC08C00u;
    static constexpr ::std::uintptr_t kRva_m_Create_2 = 0xDC092E0u;
    static constexpr ::std::uintptr_t kRva_m_DetermineStateForOutOfEngagement = 0xDC099D0u;
    static constexpr ::std::uintptr_t kRva_m_DetermineStateForEngagementMazeOrBattle = 0xDC09AD0u;
    static constexpr ::std::uintptr_t kRva_m_DetermineStateForEngagementSettle = 0xDC0A740u;
    static constexpr ::std::uintptr_t kRva_m_IsMemberDeathTargetFailedInCurrentSession = 0xDC09C10u;
    static constexpr ::std::uintptr_t kRva_m_IsLeftRoundsTargetFailedInCurrentSession = 0xDC0A140u;
    static constexpr ::std::uintptr_t kRva__get_Targets_b_u_10_0 = 0xDC0A990u;
    static constexpr ::std::uintptr_t kRva_u_u_IsMemberDeathTargetFailedInCurrentSession_g_u_TryGetCurrentBattleDeadMemberCount_20_0 = 0xDC0A8D0u;
    static constexpr ::std::uintptr_t kRva_u_u_IsLeftRoundsTargetFailedInCurrentSession_g_u_TryGetCurrentBattleUsedRoundCount_21_0 = 0xDC0A930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTargetsViewModel_TypeDefinitionIndex = 87035u;
#pragma pack(push, 1)
class ChallengeTierceTargetsViewModel : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel__u_u_O;
    ::Il2CppList<::RPG::Client::Challenge::ChallengeTargetViewModel*>* m_Targets; // 0x10
    ::CKCJOCJGHKC* m_Tierce; // 0x18
    ::Il2CppObject* m_TargetDataList_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CKCJOCJGHKC*, ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC099C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CKCJOCJGHKC* a1, ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TargetDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetDataList { static constexpr ::std::uintptr_t rva = 0xDC08900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetDataList"; using Fn = Fn_get_TargetDataList; };
    ::Il2CppObject* get_TargetDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xDBF3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetData = ::RPG::Client::BaseChallengeTargetData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTargetData { static constexpr ::std::uintptr_t rva = 0xDC08910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetData"; using Fn = Fn_GetTargetData; };
    ::RPG::Client::BaseChallengeTargetData* GetTargetData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GETTARGETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseChallengeTargetData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GETTARGETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAchieved = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsAchieved { static constexpr ::std::uintptr_t rva = 0xDC08A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAchieved"; using Fn = Fn_IsAchieved; };
    ::System::Boolean IsAchieved(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISACHIEVED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Targets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0xDBEF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::Il2CppObject* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateForOutOfEngagement = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_CreateForOutOfEngagement { static constexpr ::std::uintptr_t rva = 0xDC01A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForOutOfEngagement"; using Fn = Fn_CreateForOutOfEngagement; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* CreateForOutOfEngagement(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFOROUTOFENGAGEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFOROUTOFENGAGEMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForEngagementMazeOrBattle = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_CreateForEngagementMazeOrBattle { static constexpr ::std::uintptr_t rva = 0xDC09200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForEngagementMazeOrBattle"; using Fn = Fn_CreateForEngagementMazeOrBattle; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* CreateForEngagementMazeOrBattle(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFORENGAGEMENTMAZEORBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFORENGAGEMENTMAZEORBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForEngagementSettle = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_CreateForEngagementSettle { static constexpr ::std::uintptr_t rva = 0xDC098E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForEngagementSettle"; using Fn = Fn_CreateForEngagementSettle; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* CreateForEngagementSettle(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFORENGAGEMENTSETTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATEFORENGAGEMENTSETTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::CKCJOCJGHKC*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create { static constexpr ::std::uintptr_t rva = 0xDC08C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Create"; using Fn = Fn_m_Create; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* m_Create(::CKCJOCJGHKC* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::CKCJOCJGHKC*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Create_2 = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::ILDNJGBJGPF*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create_2 { static constexpr ::std::uintptr_t rva = 0xDC092E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Create"; using Fn = Fn_m_Create_2; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* m_Create_2(::ILDNJGBJGPF* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::ILDNJGBJGPF*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_DetermineStateForOutOfEngagement = ::RPG::Client::ChallengeTargetState (*)(::CKCJOCJGHKC*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*);
    struct Hook_m_DetermineStateForOutOfEngagement { static constexpr ::std::uintptr_t rva = 0xDC099D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineStateForOutOfEngagement"; using Fn = Fn_m_DetermineStateForOutOfEngagement; };
    static ::RPG::Client::ChallengeTargetState m_DetermineStateForOutOfEngagement(::CKCJOCJGHKC* a1, ::RPG::Client::BaseChallengeTargetData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFOROUTOFENGAGEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(::CKCJOCJGHKC*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFOROUTOFENGAGEMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_DetermineStateForEngagementMazeOrBattle = ::RPG::Client::ChallengeTargetState (*)(::ILDNJGBJGPF*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*);
    struct Hook_m_DetermineStateForEngagementMazeOrBattle { static constexpr ::std::uintptr_t rva = 0xDC09AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineStateForEngagementMazeOrBattle"; using Fn = Fn_m_DetermineStateForEngagementMazeOrBattle; };
    static ::RPG::Client::ChallengeTargetState m_DetermineStateForEngagementMazeOrBattle(::ILDNJGBJGPF* a1, ::RPG::Client::BaseChallengeTargetData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFORENGAGEMENTMAZEORBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(::ILDNJGBJGPF*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFORENGAGEMENTMAZEORBATTLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_DetermineStateForEngagementSettle = ::RPG::Client::ChallengeTargetState (*)(::ILDNJGBJGPF*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*);
    struct Hook_m_DetermineStateForEngagementSettle { static constexpr ::std::uintptr_t rva = 0xDC0A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineStateForEngagementSettle"; using Fn = Fn_m_DetermineStateForEngagementSettle; };
    static ::RPG::Client::ChallengeTargetState m_DetermineStateForEngagementSettle(::ILDNJGBJGPF* a1, ::RPG::Client::BaseChallengeTargetData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFORENGAGEMENTSETTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(::ILDNJGBJGPF*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_DETERMINESTATEFORENGAGEMENTSETTLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsMemberDeathTargetFailedInCurrentSession = ::System::Boolean (*)(::ILDNJGBJGPF*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*);
    struct Hook_m_IsMemberDeathTargetFailedInCurrentSession { static constexpr ::std::uintptr_t rva = 0xDC09C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMemberDeathTargetFailedInCurrentSession"; using Fn = Fn_m_IsMemberDeathTargetFailedInCurrentSession; };
    static ::System::Boolean m_IsMemberDeathTargetFailedInCurrentSession(::ILDNJGBJGPF* a1, ::RPG::Client::BaseChallengeTargetData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISMEMBERDEATHTARGETFAILEDINCURRENTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ILDNJGBJGPF*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISMEMBERDEATHTARGETFAILEDINCURRENTSESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsLeftRoundsTargetFailedInCurrentSession = ::System::Boolean (*)(::ILDNJGBJGPF*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*);
    struct Hook_m_IsLeftRoundsTargetFailedInCurrentSession { static constexpr ::std::uintptr_t rva = 0xDC0A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLeftRoundsTargetFailedInCurrentSession"; using Fn = Fn_m_IsLeftRoundsTargetFailedInCurrentSession; };
    static ::System::Boolean m_IsLeftRoundsTargetFailedInCurrentSession(::ILDNJGBJGPF* a1, ::RPG::Client::BaseChallengeTargetData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISLEFTROUNDSTARGETFAILEDINCURRENTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ILDNJGBJGPF*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISLEFTROUNDSTARGETFAILEDINCURRENTSESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn__get_Targets_b_u_10_0 = ::RPG::Client::Challenge::ChallengeTargetViewModel* (*)(void*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*);
    struct Hook__get_Targets_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xDC0A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Targets>b__10_0"; using Fn = Fn__get_Targets_b_u_10_0; };
    ::RPG::Client::Challenge::ChallengeTargetViewModel* _get_Targets_b_u_10_0(::RPG::Client::BaseChallengeTargetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETS_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::ChallengeTargetViewModel* (*)(void*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_GET_TARGETS_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_IsMemberDeathTargetFailedInCurrentSession_g_u_TryGetCurrentBattleDeadMemberCount_20_0 = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_u_u_IsMemberDeathTargetFailedInCurrentSession_g_u_TryGetCurrentBattleDeadMemberCount_20_0 { static constexpr ::std::uintptr_t rva = 0xDC0A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsMemberDeathTargetFailedInCurrentSession>g__TryGetCurrentBattleDeadMemberCount|20_0"; using Fn = Fn_u_u_IsMemberDeathTargetFailedInCurrentSession_g_u_TryGetCurrentBattleDeadMemberCount_20_0; };
    static ::Il2CppObject* u_u_IsMemberDeathTargetFailedInCurrentSession_g_u_TryGetCurrentBattleDeadMemberCount_20_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISMEMBERDEATHTARGETFAILEDINCURRENTSESSION_G_TRYGETCURRENTBATTLEDEADMEMBERCOUNT_20_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISMEMBERDEATHTARGETFAILEDINCURRENTSESSION_G_TRYGETCURRENTBATTLEDEADMEMBERCOUNT_20_0_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_u_u_IsLeftRoundsTargetFailedInCurrentSession_g_u_TryGetCurrentBattleUsedRoundCount_21_0 = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_u_u_IsLeftRoundsTargetFailedInCurrentSession_g_u_TryGetCurrentBattleUsedRoundCount_21_0 { static constexpr ::std::uintptr_t rva = 0xDC0A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsLeftRoundsTargetFailedInCurrentSession>g__TryGetCurrentBattleUsedRoundCount|21_0"; using Fn = Fn_u_u_IsLeftRoundsTargetFailedInCurrentSession_g_u_TryGetCurrentBattleUsedRoundCount_21_0; };
    static ::Il2CppObject* u_u_IsLeftRoundsTargetFailedInCurrentSession_g_u_TryGetCurrentBattleUsedRoundCount_21_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISLEFTROUNDSTARGETFAILEDINCURRENTSESSION_G_TRYGETCURRENTBATTLEUSEDROUNDCOUNT_21_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETSVIEWMODEL_ISLEFTROUNDSTARGETFAILEDINCURRENTSESSION_G_TRYGETCURRENTBATTLEUSEDROUNDCOUNT_21_0_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTargetsViewModel) == 0x28, "ChallengeTierceTargetsViewModel size mismatch");
static_assert(offsetof(ChallengeTierceTargetsViewModel, m_Targets) == 0x10, "ChallengeTierceTargetsViewModel.m_Targets offset mismatch");
static_assert(offsetof(ChallengeTierceTargetsViewModel, m_Tierce) == 0x18, "ChallengeTierceTargetsViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceTargetsViewModel, m_TargetDataList_k_u_BackingField) == 0x20, "ChallengeTierceTargetsViewModel.m_TargetDataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
