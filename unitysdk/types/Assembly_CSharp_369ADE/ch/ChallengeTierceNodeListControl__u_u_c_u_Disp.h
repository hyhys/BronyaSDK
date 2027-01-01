#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE7E70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_U_U_C_U_DISPLAYCLASS22_0_BINDITEMS_B_0_OFFSET UNITYSDK_OFFSET(0xDBE7EE0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86978u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_params = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE7E70u;
    static constexpr ::std::uintptr_t kRva_u_u_BindItems_b_u_0 = 0xDBE7EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 86978u;
#pragma pack(push, 1)
class ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* params; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindItems_b_u_0 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_BindItems_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBE7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindItems>b__0"; using Fn = Fn_u_u_BindItems_b_u_0; };
    ::System::Action* u_u_BindItems_b_u_0(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_U_U_C_U_DISPLAYCLASS22_0_BINDITEMS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_U_U_C_U_DISPLAYCLASS22_0_BINDITEMS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0) == 0x20, "ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0, params) == 0x10, "ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0.params offset mismatch");
static_assert(offsetof(ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x18, "ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
