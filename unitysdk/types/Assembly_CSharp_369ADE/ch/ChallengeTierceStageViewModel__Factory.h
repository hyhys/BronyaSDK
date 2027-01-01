#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDC06E20)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CREATEONE_OFFSET UNITYSDK_OFFSET(0xDC06E30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CREATEALL_OFFSET UNITYSDK_OFFSET(0xDC02100)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87030u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarQueryService = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterDataProviderFactory = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC06E20u;
    static constexpr ::std::uintptr_t kRva_CreateOne = 0xDC06E30u;
    static constexpr ::std::uintptr_t kRva_CreateAll = 0xDC02100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageViewModel__Factory_TypeDefinitionIndex = 87030u;
#pragma pack(push, 1)
class ChallengeTierceStageViewModel__Factory : public ::Il2CppObject {
public:
    using m_CreateAll_d_u_4 = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory__m_CreateAll_d_u_4;
    ::EFCKAAKHBKG* m_AvatarQueryService; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory* m_MonsterDataProviderFactory; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory*, ::EFCKAAKHBKG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC06E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory* a1, ::EFCKAAKHBKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory*, ::EFCKAAKHBKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateOne = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, ::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateOne { static constexpr ::std::uintptr_t rva = 0xDC06E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOne"; using Fn = Fn_CreateOne; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* CreateOne(::CKCJOCJGHKC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CREATEONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* (*)(void*, ::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CREATEONE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateAll = ::Il2CppObject* (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_CreateAll { static constexpr ::std::uintptr_t rva = 0xDC02100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAll"; using Fn = Fn_CreateAll; };
    ::Il2CppObject* CreateAll(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CREATEALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_FACTORY_CREATEALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageViewModel__Factory) == 0x20, "ChallengeTierceStageViewModel__Factory size mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel__Factory, m_AvatarQueryService) == 0x10, "ChallengeTierceStageViewModel__Factory.m_AvatarQueryService offset mismatch");
static_assert(offsetof(ChallengeTierceStageViewModel__Factory, m_MonsterDataProviderFactory) == 0x18, "ChallengeTierceStageViewModel__Factory.m_MonsterDataProviderFactory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
