#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE9E30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CONVERTTOVARIANTS_B_0_OFFSET UNITYSDK_OFFSET(0xDBE9E40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CONVERTTOVARIANTS_B_1_OFFSET UNITYSDK_OFFSET(0xDBE9F90)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86985u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE9E30u;
    static constexpr ::std::uintptr_t kRva_u_u_ConvertToVariants_b_u_0 = 0xDBE9E40u;
    static constexpr ::std::uintptr_t kRva_u_u_ConvertToVariants_b_u_1 = 0xDBE9F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1_TypeDefinitionIndex = 86985u;
#pragma pack(push, 1)
class ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* param; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ConvertToVariants_b_u_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ConvertToVariants_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBE9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConvertToVariants>b__0"; using Fn = Fn_u_u_ConvertToVariants_b_u_0; };
    ::UnityEngine::GameObject* u_u_ConvertToVariants_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CONVERTTOVARIANTS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CONVERTTOVARIANTS_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ConvertToVariants_b_u_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_ConvertToVariants_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDBE9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConvertToVariants>b__1"; using Fn = Fn_u_u_ConvertToVariants_b_u_1; };
    ::System::Action* u_u_ConvertToVariants_b_u_1(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CONVERTTOVARIANTS_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_1_CONVERTTOVARIANTS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1) == 0x20, "ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1 size mismatch");
static_assert(offsetof(ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1, param) == 0x10, "ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1.param offset mismatch");
static_assert(offsetof(ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1, CS_u_8_u_locals1) == 0x18, "ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
