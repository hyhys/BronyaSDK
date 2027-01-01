#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0BBA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CREATEONE_OFFSET UNITYSDK_OFFSET(0xDC0BBB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CREATEALL_OFFSET UNITYSDK_OFFSET(0xDC0BC80)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamEditTeamViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87080u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarQueryService = 0x10u;
    static constexpr ::std::size_t kField_m_StageFactory = 0x18u;
    static constexpr ::std::size_t kField_m_TeamConflictCheckService = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0BBA0u;
    static constexpr ::std::uintptr_t kRva_CreateOne = 0xDC0BBB0u;
    static constexpr ::std::uintptr_t kRva_CreateAll = 0xDC0BC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamEditTeamViewModel__Factory_TypeDefinitionIndex = 87080u;
#pragma pack(push, 1)
class ChallengeTierceTeamEditTeamViewModel__Factory : public ::Il2CppObject {
public:
    using m_CreateAll_d_u_5 = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__Factory__m_CreateAll_d_u_5;
    ::EFCKAAKHBKG* m_AvatarQueryService; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory* m_StageFactory; // 0x18
    ::ACNNMGIJMFK* m_TeamConflictCheckService; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFCKAAKHBKG*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory*, ::ACNNMGIJMFK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFCKAAKHBKG* a1, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory* a2, ::ACNNMGIJMFK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFCKAAKHBKG*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory*, ::ACNNMGIJMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateOne = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel* (*)(void*, ::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateOne { static constexpr ::std::uintptr_t rva = 0xDC0BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOne"; using Fn = Fn_CreateOne; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel* CreateOne(::CKCJOCJGHKC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CREATEONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel* (*)(void*, ::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CREATEONE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateAll = ::Il2CppObject* (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_CreateAll { static constexpr ::std::uintptr_t rva = 0xDC0BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAll"; using Fn = Fn_CreateAll; };
    ::Il2CppObject* CreateAll(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CREATEALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_FACTORY_CREATEALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamEditTeamViewModel__Factory) == 0x28, "ChallengeTierceTeamEditTeamViewModel__Factory size mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel__Factory, m_AvatarQueryService) == 0x10, "ChallengeTierceTeamEditTeamViewModel__Factory.m_AvatarQueryService offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel__Factory, m_StageFactory) == 0x18, "ChallengeTierceTeamEditTeamViewModel__Factory.m_StageFactory offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditTeamViewModel__Factory, m_TeamConflictCheckService) == 0x20, "ChallengeTierceTeamEditTeamViewModel__Factory.m_TeamConflictCheckService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
