#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD9980)
#define RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xDBD9860)
#define RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xDBD98A0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBD98F0)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeAttackDamageTypeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86851u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDPMKJHENGC = 0x18u;
    static constexpr ::std::size_t kField_m_Icon = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD9980u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xDBD9860u;
    static constexpr ::std::uintptr_t kRva_set_DamageType = 0xDBD98A0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBD98F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeAttackDamageTypeControl_TypeDefinitionIndex = 86851u;
#pragma pack(push, 1)
class ChallengeAttackDamageTypeControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::AttackDamageType MDPMKJHENGC; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::UI::Image* m_Icon; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xDBD9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_DamageType { static constexpr ::std::uintptr_t rva = 0xDBD98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageType"; using Fn = Fn_set_DamageType; };
    ::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_SET_DAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_SET_DAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBD98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEATTACKDAMAGETYPECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeAttackDamageTypeControl) == 0x28, "ChallengeAttackDamageTypeControl size mismatch");
static_assert(offsetof(ChallengeAttackDamageTypeControl, MDPMKJHENGC) == 0x18, "ChallengeAttackDamageTypeControl.MDPMKJHENGC offset mismatch");
static_assert(offsetof(ChallengeAttackDamageTypeControl, m_Icon) == 0x20, "ChallengeAttackDamageTypeControl.m_Icon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
