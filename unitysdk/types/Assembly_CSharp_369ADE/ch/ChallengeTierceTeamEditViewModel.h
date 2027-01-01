#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0C300)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC0C080)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_COUNTOFTEAMS_OFFSET UNITYSDK_OFFSET(0xDC0C090)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_COUNTOFTEAMSLOTS_OFFSET UNITYSDK_OFFSET(0xDC0C1F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_FRIENDRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC0C250)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_STATISTICSRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDC0C260)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_HASBUFF_OFFSET UNITYSDK_OFFSET(0xDC0C270)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC0C4B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GETTEAM_OFFSET UNITYSDK_OFFSET(0xDC0CA30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GETALLAVATARS_OFFSET UNITYSDK_OFFSET(0xDC0CCA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_EXPORTPLAN_OFFSET UNITYSDK_OFFSET(0xDC0CD70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_TRYSTARTCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC0D2F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_SUBMITCHANGE_OFFSET UNITYSDK_OFFSET(0xDC0D470)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamEditViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87083u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tierce = 0x10u;
    static constexpr ::std::size_t kField_m_StatisticsRecommendation_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ObtainedAvatarService = 0x20u;
    static constexpr ::std::size_t kField_m_FriendRecommendation_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Teams = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerReturnTrialAvatarService = 0x38u;
    static constexpr ::std::size_t kField_m_GroupData = 0x40u;
    static constexpr ::std::size_t kField_m_Challenge_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TeamConflictCheckService = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0C300u;
    static constexpr ::std::uintptr_t kRva_get_Challenge = 0xDC0C080u;
    static constexpr ::std::uintptr_t kRva_get_CountOfTeams = 0xDC0C090u;
    static constexpr ::std::uintptr_t kRva_get_CountOfTeamSlots = 0xDC0C1F0u;
    static constexpr ::std::uintptr_t kRva_get_FriendRecommendation = 0xDC0C250u;
    static constexpr ::std::uintptr_t kRva_get_StatisticsRecommendation = 0xDC0C260u;
    static constexpr ::std::uintptr_t kRva_get_HasBuff = 0xDC0C270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC0C4B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetTeam = 0xDC0CA30u;
    static constexpr ::std::uintptr_t kRva_GetAllAvatars = 0xDC0CCA0u;
    static constexpr ::std::uintptr_t kRva_m_ExportPlan = 0xDC0CD70u;
    static constexpr ::std::uintptr_t kRva_TryStartChallenge = 0xDC0D2F0u;
    static constexpr ::std::uintptr_t kRva_SubmitChange = 0xDC0D470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamEditViewModel_TypeDefinitionIndex = 87083u;
#pragma pack(push, 1)
class ChallengeTierceTeamEditViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel__Factory;
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel__u_u_c;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass28_0;
    ::CKCJOCJGHKC* m_Tierce; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel* m_StatisticsRecommendation_k_u_BackingField; // 0x18
    ::KNOOGHJPPBL* m_ObtainedAvatarService; // 0x20
    ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel* m_FriendRecommendation_k_u_BackingField; // 0x28
    ::Il2CppObject* m_Teams; // 0x30
    ::ENJKEDGCLJF* m_PlayerReturnTrialAvatarService; // 0x38
    ::RPG::Client::ChallengeGroupData* m_GroupData; // 0x40
    ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* m_Challenge_k_u_BackingField; // 0x48
    ::ACNNMGIJMFK* m_TeamConflictCheckService; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNOOGHJPPBL*, ::ACNNMGIJMFK*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel__Factory*, ::ENJKEDGCLJF*, ::RPG::Client::ChallengeGroupData*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNOOGHJPPBL* a1, ::ACNNMGIJMFK* a2, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory* a3, ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel__Factory* a4, ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel__Factory* a5, ::ENJKEDGCLJF* a6, ::RPG::Client::ChallengeGroupData* a7, ::CKCJOCJGHKC* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNOOGHJPPBL*, ::ACNNMGIJMFK*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel__Factory*, ::ENJKEDGCLJF*, ::RPG::Client::ChallengeGroupData*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_Challenge = ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Challenge { static constexpr ::std::uintptr_t rva = 0xDC0C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Challenge"; using Fn = Fn_get_Challenge; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* get_Challenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_CHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceChallengeViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_CHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfTeams = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfTeams { static constexpr ::std::uintptr_t rva = 0xDC0C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfTeams"; using Fn = Fn_get_CountOfTeams; };
    ::System::Int32 get_CountOfTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_COUNTOFTEAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_COUNTOFTEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfTeamSlots = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfTeamSlots { static constexpr ::std::uintptr_t rva = 0xDC0C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfTeamSlots"; using Fn = Fn_get_CountOfTeamSlots; };
    ::System::Int32 get_CountOfTeamSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_COUNTOFTEAMSLOTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_COUNTOFTEAMSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendRecommendation = ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendRecommendation { static constexpr ::std::uintptr_t rva = 0xDC0C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendRecommendation"; using Fn = Fn_get_FriendRecommendation; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel* get_FriendRecommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_FRIENDRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_FRIENDRECOMMENDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatisticsRecommendation = ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatisticsRecommendation { static constexpr ::std::uintptr_t rva = 0xDC0C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatisticsRecommendation"; using Fn = Fn_get_StatisticsRecommendation; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel* get_StatisticsRecommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_STATISTICSRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_STATISTICSRECOMMENDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBuff { static constexpr ::std::uintptr_t rva = 0xDC0C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBuff"; using Fn = Fn_get_HasBuff; };
    ::System::Boolean get_HasBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_HASBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GET_HASBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC0C4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTeam = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTeam { static constexpr ::std::uintptr_t rva = 0xDC0CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeam"; using Fn = Fn_GetTeam; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel* GetTeam(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GETTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GETTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAvatars { static constexpr ::std::uintptr_t rva = 0xDC0CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvatars"; using Fn = Fn_GetAllAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAllAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GETALLAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_GETALLAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExportPlan = ::FOMDMAGLLNI* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExportPlan { static constexpr ::std::uintptr_t rva = 0xDC0CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExportPlan"; using Fn = Fn_m_ExportPlan; };
    ::FOMDMAGLLNI* m_ExportPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_EXPORTPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOMDMAGLLNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_EXPORTPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryStartChallenge = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryStartChallenge { static constexpr ::std::uintptr_t rva = 0xDC0D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartChallenge"; using Fn = Fn_TryStartChallenge; };
    ::Il2CppObject* TryStartChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_TRYSTARTCHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_TRYSTARTCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitChange = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_SubmitChange { static constexpr ::std::uintptr_t rva = 0xDC0D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitChange"; using Fn = Fn_SubmitChange; };
    ::Il2CppObject* SubmitChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_SUBMITCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_SUBMITCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamEditViewModel) == 0x58, "ChallengeTierceTeamEditViewModel size mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_Tierce) == 0x10, "ChallengeTierceTeamEditViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_StatisticsRecommendation_k_u_BackingField) == 0x18, "ChallengeTierceTeamEditViewModel.m_StatisticsRecommendation_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_ObtainedAvatarService) == 0x20, "ChallengeTierceTeamEditViewModel.m_ObtainedAvatarService offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_FriendRecommendation_k_u_BackingField) == 0x28, "ChallengeTierceTeamEditViewModel.m_FriendRecommendation_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_Teams) == 0x30, "ChallengeTierceTeamEditViewModel.m_Teams offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_PlayerReturnTrialAvatarService) == 0x38, "ChallengeTierceTeamEditViewModel.m_PlayerReturnTrialAvatarService offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_GroupData) == 0x40, "ChallengeTierceTeamEditViewModel.m_GroupData offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_Challenge_k_u_BackingField) == 0x48, "ChallengeTierceTeamEditViewModel.m_Challenge_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel, m_TeamConflictCheckService) == 0x50, "ChallengeTierceTeamEditViewModel.m_TeamConflictCheckService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
