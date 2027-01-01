#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEJLCLOBMJH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC90EEA0)
#define MEJLCLOBMJH_KFNLKCOAMAO_OFFSET UNITYSDK_OFFSET(0xC90F0D0)
#define MEJLCLOBMJH_IHOBPIPNEGB_OFFSET UNITYSDK_OFFSET(0xC90F150)
#define MEJLCLOBMJH_LLEGMLMJIFA_OFFSET UNITYSDK_OFFSET(0xC90F3C0)

namespace offsets {
struct MEJLCLOBMJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87050u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC90EEA0u;
    static constexpr ::std::uintptr_t kRva_KFNLKCOAMAO = 0xC90F0D0u;
    static constexpr ::std::uintptr_t kRva_IHOBPIPNEGB = 0xC90F150u;
    static constexpr ::std::uintptr_t kRva_LLEGMLMJIFA = 0xC90F3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEJLCLOBMJH_TypeDefinitionIndex = 87050u;
#pragma pack(push, 1)
class MEJLCLOBMJH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC90EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* BPLPBPMEODA(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJLCLOBMJH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJLCLOBMJH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KFNLKCOAMAO = ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_KFNLKCOAMAO { static constexpr ::std::uintptr_t rva = 0xC90F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFNLKCOAMAO"; using Fn = Fn_KFNLKCOAMAO; };
    static ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* KFNLKCOAMAO(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJLCLOBMJH_KFNLKCOAMAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJLCLOBMJH_KFNLKCOAMAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IHOBPIPNEGB = ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::RPG::Client::ChallengeData*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_IHOBPIPNEGB { static constexpr ::std::uintptr_t rva = 0xC90F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOBPIPNEGB"; using Fn = Fn_IHOBPIPNEGB; };
    static ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* IHOBPIPNEGB(::RPG::Client::ChallengeData* a1, ::ILDNJGBJGPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJLCLOBMJH_IHOBPIPNEGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::RPG::Client::ChallengeData*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJLCLOBMJH_IHOBPIPNEGB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LLEGMLMJIFA = ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::RPG::Client::ChallengeBossData*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_LLEGMLMJIFA { static constexpr ::std::uintptr_t rva = 0xC90F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEGMLMJIFA"; using Fn = Fn_LLEGMLMJIFA; };
    static ::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* LLEGMLMJIFA(::RPG::Client::ChallengeBossData* a1, ::ILDNJGBJGPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJLCLOBMJH_LLEGMLMJIFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::IChallengeEnvironmentHintViewModel* (*)(::RPG::Client::ChallengeBossData*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJLCLOBMJH_LLEGMLMJIFA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEJLCLOBMJH) == 0x10, "MEJLCLOBMJH size mismatch");
UNITYSDK_DIAG_POP
