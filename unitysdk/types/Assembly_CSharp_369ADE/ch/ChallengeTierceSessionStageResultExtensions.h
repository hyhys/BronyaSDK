#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFMEMORY_OFFSET UNITYSDK_OFFSET(0xDBF1600)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFSTORY_OFFSET UNITYSDK_OFFSET(0xDBF16A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFBOSS_OFFSET UNITYSDK_OFFSET(0xDBF1740)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceSessionStageResultExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OfMemory = 0xDBF1600u;
    static constexpr ::std::uintptr_t kRva_OfStory = 0xDBF16A0u;
    static constexpr ::std::uintptr_t kRva_OfBoss = 0xDBF1740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceSessionStageResultExtensions_TypeDefinitionIndex = 86940u;
#pragma pack(push, 1)
class ChallengeTierceSessionStageResultExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OfMemory = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfMemory* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook_OfMemory { static constexpr ::std::uintptr_t rva = 0xDBF1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OfMemory"; using Fn = Fn_OfMemory; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfMemory* OfMemory(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFMEMORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfMemory* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFMEMORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OfStory = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfStory* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook_OfStory { static constexpr ::std::uintptr_t rva = 0xDBF16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OfStory"; using Fn = Fn_OfStory; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfStory* OfStory(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFSTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfStory* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFSTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OfBoss = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfBoss* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook_OfBoss { static constexpr ::std::uintptr_t rva = 0xDBF1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OfBoss"; using Fn = Fn_OfBoss; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfBoss* OfBoss(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfBoss* (*)(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTEXTENSIONS_OFBOSS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceSessionStageResultExtensions) == 0x10, "ChallengeTierceSessionStageResultExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
