#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE72E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDBE72C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDBE72D0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceMemoryEnvironmentHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87051u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeDataRef_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE72E0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDataRef = 0xDBE72C0u;
    static constexpr int kSlot_get_ChallengeDataRef = 4;
    static constexpr ::std::uintptr_t kRva_set_ChallengeDataRef = 0xDBE72D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceMemoryEnvironmentHintViewModel_TypeDefinitionIndex = 87051u;
#pragma pack(push, 1)
class ChallengeTierceMemoryEnvironmentHintViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengeData* m_ChallengeDataRef_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeDataRef = ::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDBE72C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ChallengeDataRef"; using Fn = Fn_get_ChallengeDataRef; };
    ::RPG::Client::ChallengeData* get_ChallengeDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChallengeData* CallVirtual_get_ChallengeDataRef() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ChallengeDataRef = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_set_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDBE72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeDataRef"; using Fn = Fn_set_ChallengeDataRef; };
    ::System::Void set_ChallengeDataRef(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMEMORYENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceMemoryEnvironmentHintViewModel) == 0x18, "ChallengeTierceMemoryEnvironmentHintViewModel size mismatch");
static_assert(offsetof(ChallengeTierceMemoryEnvironmentHintViewModel, m_ChallengeDataRef_k_u_BackingField) == 0x10, "ChallengeTierceMemoryEnvironmentHintViewModel.m_ChallengeDataRef_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
