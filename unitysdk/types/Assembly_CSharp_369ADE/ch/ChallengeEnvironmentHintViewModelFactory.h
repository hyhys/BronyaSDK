#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDBDAC10)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeEnvironmentHintViewModelFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86884u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBDAC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeEnvironmentHintViewModelFactory_TypeDefinitionIndex = 86884u;
#pragma pack(push, 1)
class ChallengeEnvironmentHintViewModelFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::RPG::Client::ChallengeInstance*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBDAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* Create(::RPG::Client::ChallengeInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::RPG::Client::ChallengeInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELFACTORY_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeEnvironmentHintViewModelFactory) == 0x10, "ChallengeEnvironmentHintViewModelFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
