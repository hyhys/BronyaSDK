#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0F480)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDC029A0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamInfoProviderViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87038u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarQueryService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0F480u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC029A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamInfoProviderViewModel__Factory_TypeDefinitionIndex = 87038u;
#pragma pack(push, 1)
class ChallengeTierceTeamInfoProviderViewModel__Factory : public ::Il2CppObject {
public:
    ::EFCKAAKHBKG* m_AvatarQueryService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFCKAAKHBKG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFCKAAKHBKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFCKAAKHBKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel* (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC029A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel* Create(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTeamInfoProviderViewModel* (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMINFOPROVIDERVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamInfoProviderViewModel__Factory) == 0x18, "ChallengeTierceTeamInfoProviderViewModel__Factory size mismatch");
static_assert(offsetof(ChallengeTierceTeamInfoProviderViewModel__Factory, m_AvatarQueryService) == 0x10, "ChallengeTierceTeamInfoProviderViewModel__Factory.m_AvatarQueryService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
