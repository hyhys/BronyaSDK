#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE9E20)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_variantProvider = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE9E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 86984u;
#pragma pack(push, 1)
class ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__KHIAAPEMPMN* variantProvider; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_0) == 0x18, "ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_0, variantProvider) == 0x10, "ChallengeTierceNodeVariantListControl__u_u_c_u_DisplayClass20_0.variantProvider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
