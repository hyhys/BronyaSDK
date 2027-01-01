#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDABE0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELBASE_GET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDBDAC00)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeEnvironmentHintViewModelBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86883u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeDataRef_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDABE0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDataRef = 0xDBDAC00u;
    static constexpr int kSlot_get_ChallengeDataRef = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeEnvironmentHintViewModelBase_TypeDefinitionIndex = 86883u;
#pragma pack(push, 1)
class ChallengeEnvironmentHintViewModelBase : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengeData* m_ChallengeDataRef_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeDataRef = ::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDBDAC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ChallengeDataRef"; using Fn = Fn_get_ChallengeDataRef; };
    ::RPG::Client::ChallengeData* get_ChallengeDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELBASE_GET_CHALLENGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEENVIRONMENTHINTVIEWMODELBASE_GET_CHALLENGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChallengeData* CallVirtual_get_ChallengeDataRef() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeEnvironmentHintViewModelBase) == 0x18, "ChallengeEnvironmentHintViewModelBase size mismatch");
static_assert(offsetof(ChallengeEnvironmentHintViewModelBase, m_ChallengeDataRef_k_u_BackingField) == 0x10, "ChallengeEnvironmentHintViewModelBase.m_ChallengeDataRef_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
