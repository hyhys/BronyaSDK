#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0DC00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDC0DC40)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamEditViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87084u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ObtainedAvatarService = 0x10u;
    static constexpr ::std::size_t kField_m_StatisticsRecommendationFactory = 0x18u;
    static constexpr ::std::size_t kField_m_Repository = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerReturnTrialAvatarService = 0x28u;
    static constexpr ::std::size_t kField_m_FriendRecommendationFactory = 0x30u;
    static constexpr ::std::size_t kField_m_TeamFactory = 0x38u;
    static constexpr ::std::size_t kField_m_TeamConflictCheckService = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0DC00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC0DC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamEditViewModel__Factory_TypeDefinitionIndex = 87084u;
#pragma pack(push, 1)
class ChallengeTierceTeamEditViewModel__Factory : public ::Il2CppObject {
public:
    ::KNOOGHJPPBL* m_ObtainedAvatarService; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel__Factory* m_StatisticsRecommendationFactory; // 0x18
    ::NHCHDKJLNBJ* m_Repository; // 0x20
    ::ENJKEDGCLJF* m_PlayerReturnTrialAvatarService; // 0x28
    ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel__Factory* m_FriendRecommendationFactory; // 0x30
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory* m_TeamFactory; // 0x38
    ::ACNNMGIJMFK* m_TeamConflictCheckService; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHCHDKJLNBJ*, ::KNOOGHJPPBL*, ::ACNNMGIJMFK*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel__Factory*, ::ENJKEDGCLJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHCHDKJLNBJ* a1, ::KNOOGHJPPBL* a2, ::ACNNMGIJMFK* a3, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory* a4, ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel__Factory* a5, ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel__Factory* a6, ::ENJKEDGCLJF* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHCHDKJLNBJ*, ::KNOOGHJPPBL*, ::ACNNMGIJMFK*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStatisticsLineupRecommendationViewModel__Factory*, ::ENJKEDGCLJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel* (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC0DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel* Create(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel* (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamEditViewModel__Factory) == 0x48, "ChallengeTierceTeamEditViewModel__Factory size mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__Factory, m_ObtainedAvatarService) == 0x10, "ChallengeTierceTeamEditViewModel__Factory.m_ObtainedAvatarService offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__Factory, m_StatisticsRecommendationFactory) == 0x18, "ChallengeTierceTeamEditViewModel__Factory.m_StatisticsRecommendationFactory offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__Factory, m_Repository) == 0x20, "ChallengeTierceTeamEditViewModel__Factory.m_Repository offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__Factory, m_PlayerReturnTrialAvatarService) == 0x28, "ChallengeTierceTeamEditViewModel__Factory.m_PlayerReturnTrialAvatarService offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__Factory, m_FriendRecommendationFactory) == 0x30, "ChallengeTierceTeamEditViewModel__Factory.m_FriendRecommendationFactory offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__Factory, m_TeamFactory) == 0x38, "ChallengeTierceTeamEditViewModel__Factory.m_TeamFactory offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__Factory, m_TeamConflictCheckService) == 0x40, "ChallengeTierceTeamEditViewModel__Factory.m_TeamConflictCheckService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
