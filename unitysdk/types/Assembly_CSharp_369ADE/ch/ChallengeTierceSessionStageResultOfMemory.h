#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeTierceSessionStageResultBase.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF18A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDBF18B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xDBF18E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_4 UNITYSDK_OFFSET(0xDBF1930)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_GET_DEADMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xDBF1880)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_GET_USEDROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBF1890)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_WITH_OFFSET UNITYSDK_OFFSET(0xDBF1950)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceSessionStageResultOfMemory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86943u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeadMemberCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UsedRoundCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF18A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDBF18B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xDBF18E0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0xDBF1930u;
    static constexpr ::std::uintptr_t kRva_get_DeadMemberCount = 0xDBF1880u;
    static constexpr ::std::uintptr_t kRva_get_UsedRoundCount = 0xDBF1890u;
    static constexpr ::std::uintptr_t kRva_With = 0xDBF1950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceSessionStageResultOfMemory_TypeDefinitionIndex = 86943u;
#pragma pack(push, 1)
class ChallengeTierceSessionStageResultOfMemory : public ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase {
public:
    ::System::Int32 m_DeadMemberCount_k_u_BackingField; // 0x18
    ::System::Int32 m_UsedRoundCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PMMOFOBCINL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDBF18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PMMOFOBCINL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMMOFOBCINL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::PEOKJEOOOJD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xDBF18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::PEOKJEOOOJD* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEOKJEOOOJD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::ICMJACOKIPI*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0xDBF1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::ICMJACOKIPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICMJACOKIPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeadMemberCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadMemberCount { static constexpr ::std::uintptr_t rva = 0xDBF1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadMemberCount"; using Fn = Fn_get_DeadMemberCount; };
    ::System::Int32 get_DeadMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_GET_DEADMEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_GET_DEADMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsedRoundCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedRoundCount { static constexpr ::std::uintptr_t rva = 0xDBF1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedRoundCount"; using Fn = Fn_get_UsedRoundCount; };
    ::System::Int32 get_UsedRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_GET_USEDROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_GET_USEDROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_With = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfMemory* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_With { static constexpr ::std::uintptr_t rva = 0xDBF1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "With"; using Fn = Fn_With; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfMemory* With(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_WITH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultOfMemory* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESESSIONSTAGERESULTOFMEMORY_WITH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceSessionStageResultOfMemory) == 0x20, "ChallengeTierceSessionStageResultOfMemory size mismatch");
static_assert(offsetof(ChallengeTierceSessionStageResultOfMemory, m_DeadMemberCount_k_u_BackingField) == 0x18, "ChallengeTierceSessionStageResultOfMemory.m_DeadMemberCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceSessionStageResultOfMemory, m_UsedRoundCount_k_u_BackingField) == 0x1C, "ChallengeTierceSessionStageResultOfMemory.m_UsedRoundCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
