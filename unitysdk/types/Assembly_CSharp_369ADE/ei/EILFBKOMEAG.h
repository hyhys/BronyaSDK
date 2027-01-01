#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EILFBKOMEAG_FNCNMCEOALF_OFFSET UNITYSDK_OFFSET(0x16ECE0E0)
#define EILFBKOMEAG_FNCNMCEOALF_OFFSET_2 UNITYSDK_OFFSET(0x16ECE150)

namespace offsets {
struct EILFBKOMEAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FNCNMCEOALF = 0x16ECE0E0u;
    static constexpr ::std::uintptr_t kRva_FNCNMCEOALF_2 = 0x16ECE150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EILFBKOMEAG_TypeDefinitionIndex = 86891u;
#pragma pack(push, 1)
class EILFBKOMEAG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FNCNMCEOALF = ::RPG::GameCore::AttackDamageType (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceAttackDamageType, const ::MethodInfo*);
    struct Hook_FNCNMCEOALF { static constexpr ::std::uintptr_t rva = 0x16ECE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCNMCEOALF"; using Fn = Fn_FNCNMCEOALF; };
    static ::RPG::GameCore::AttackDamageType FNCNMCEOALF(::RPG::Client::Challenge::Tierce::ChallengeTierceAttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILFBKOMEAG_FNCNMCEOALF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceAttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILFBKOMEAG_FNCNMCEOALF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FNCNMCEOALF_2 = ::RPG::Client::Challenge::Tierce::ChallengeTierceAttackDamageType (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_FNCNMCEOALF_2 { static constexpr ::std::uintptr_t rva = 0x16ECE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCNMCEOALF"; using Fn = Fn_FNCNMCEOALF_2; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceAttackDamageType FNCNMCEOALF_2(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILFBKOMEAG_FNCNMCEOALF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceAttackDamageType (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILFBKOMEAG_FNCNMCEOALF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EILFBKOMEAG) == 0x10, "EILFBKOMEAG size mismatch");
UNITYSDK_DIAG_POP
