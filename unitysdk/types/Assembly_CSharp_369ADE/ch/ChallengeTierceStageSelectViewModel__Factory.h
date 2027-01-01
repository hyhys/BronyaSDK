#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDC035E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDC03600)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87077u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageFactory = 0x10u;
    static constexpr ::std::size_t kField_m_TeamConflictCheckService = 0x18u;
    static constexpr ::std::size_t kField_m_WindowService = 0x20u;
    static constexpr ::std::size_t kField_m_TeamInfoProviderFactory = 0x28u;
    static constexpr ::std::size_t kField_m_Repository = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC035E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC03600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectViewModel__Factory_TypeDefinitionIndex = 87077u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectViewModel__Factory : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory* m_StageFactory; // 0x10
    ::ACNNMGIJMFK* m_TeamConflictCheckService; // 0x18
    ::JBKNCCIENIP* m_WindowService; // 0x20
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory* m_TeamInfoProviderFactory; // 0x28
    ::NHCHDKJLNBJ* m_Repository; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHCHDKJLNBJ*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHCHDKJLNBJ* a1, ::JBKNCCIENIP* a2, ::ACNNMGIJMFK* a3, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory* a4, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHCHDKJLNBJ*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel__Factory*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* (*)(void*, ::RPG::Client::ChallengeGroupData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC03600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* Create(::RPG::Client::ChallengeGroupData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* (*)(void*, ::RPG::Client::ChallengeGroupData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectViewModel__Factory) == 0x38, "ChallengeTierceStageSelectViewModel__Factory size mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel__Factory, m_StageFactory) == 0x10, "ChallengeTierceStageSelectViewModel__Factory.m_StageFactory offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel__Factory, m_TeamConflictCheckService) == 0x18, "ChallengeTierceStageSelectViewModel__Factory.m_TeamConflictCheckService offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel__Factory, m_WindowService) == 0x20, "ChallengeTierceStageSelectViewModel__Factory.m_WindowService offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel__Factory, m_TeamInfoProviderFactory) == 0x28, "ChallengeTierceStageSelectViewModel__Factory.m_TeamInfoProviderFactory offset mismatch");
static_assert(offsetof(ChallengeTierceStageSelectViewModel__Factory, m_Repository) == 0x30, "ChallengeTierceStageSelectViewModel__Factory.m_Repository offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
