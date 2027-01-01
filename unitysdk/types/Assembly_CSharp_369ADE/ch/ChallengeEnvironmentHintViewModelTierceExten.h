#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGEENVIRONMENTHINTVIEWMODELTIERCEEXTENSIONS_CHECKISTIERCE_OFFSET UNITYSDK_OFFSET(0xDBDF8D0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeEnvironmentHintViewModelTierceExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87048u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckIsTierce = 0xDBDF8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeEnvironmentHintViewModelTierceExtensions_TypeDefinitionIndex = 87048u;
#pragma pack(push, 1)
class ChallengeEnvironmentHintViewModelTierceExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckIsTierce = ::System::Boolean (*)(::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel*, const ::MethodInfo*);
    struct Hook_CheckIsTierce { static constexpr ::std::uintptr_t rva = 0xDBDF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsTierce"; using Fn = Fn_CheckIsTierce; };
    static ::System::Boolean CheckIsTierce(::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGEENVIRONMENTHINTVIEWMODELTIERCEEXTENSIONS_CHECKISTIERCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGEENVIRONMENTHINTVIEWMODELTIERCEEXTENSIONS_CHECKISTIERCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeEnvironmentHintViewModelTierceExtensions) == 0x10, "ChallengeEnvironmentHintViewModelTierceExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
