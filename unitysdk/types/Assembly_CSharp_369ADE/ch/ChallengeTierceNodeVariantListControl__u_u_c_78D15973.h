#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE9C00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS23_0_BINDITEMS_B_0_OFFSET UNITYSDK_OFFSET(0xDBEA0F0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86986u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_variants = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE9C00u;
    static constexpr ::std::uintptr_t kRva_u_u_BindItems_b_u_0 = 0xDBEA0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 86986u;
#pragma pack(push, 1)
class ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* variants; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindItems_b_u_0 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_BindItems_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBEA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindItems>b__0"; using Fn = Fn_u_u_BindItems_b_u_0; };
    ::System::Action* u_u_BindItems_b_u_0(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS23_0_BINDITEMS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS23_0_BINDITEMS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass23_0) == 0x18, "ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass23_0, variants) == 0x10, "ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass23_0.variants offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
