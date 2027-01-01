#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC08400)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDC083A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDC083B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET UNITYSDK_OFFSET(0xDC083C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGENUMBER_OFFSET UNITYSDK_OFFSET(0xDC083D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDC083E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDC083F0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStoryEnvironmentHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87052u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeDataRef_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentStageBuffID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentStageNumber_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC08400u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDataRef = 0xDC083A0u;
    static constexpr int kSlot_get_ChallengeDataRef = 6;
    static constexpr ::std::uintptr_t kRva_set_ChallengeDataRef = 0xDC083B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageNumber = 0xDC083C0u;
    static constexpr int kSlot_get_CurrentStageNumber = 4;
    static constexpr ::std::uintptr_t kRva_set_CurrentStageNumber = 0xDC083D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageBuffID = 0xDC083E0u;
    static constexpr int kSlot_get_CurrentStageBuffID = 5;
    static constexpr ::std::uintptr_t kRva_set_CurrentStageBuffID = 0xDC083F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStoryEnvironmentHintViewModel_TypeDefinitionIndex = 87052u;
#pragma pack(push, 1)
class ChallengeTierceStoryEnvironmentHintViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengeData* m_ChallengeDataRef_k_u_BackingField; // 0x10
    ::std::uint8_t m_CurrentStageBuffID_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
    ::System::Int32 m_CurrentStageNumber_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC08400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeDataRef = ::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDC083A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ChallengeDataRef"; using Fn = Fn_get_ChallengeDataRef; };
    ::RPG::Client::ChallengeData* get_ChallengeDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChallengeData* CallVirtual_get_ChallengeDataRef() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ChallengeDataRef = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_set_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDC083B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeDataRef"; using Fn = Fn_set_ChallengeDataRef; };
    ::System::Void set_ChallengeDataRef(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageNumber { static constexpr ::std::uintptr_t rva = 0xDC083C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentStageNumber"; using Fn = Fn_get_CurrentStageNumber; };
    ::System::Int32 get_CurrentStageNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentStageNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurrentStageNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentStageNumber { static constexpr ::std::uintptr_t rva = 0xDC083D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStageNumber"; using Fn = Fn_set_CurrentStageNumber; };
    ::System::Void set_CurrentStageNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGENUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageBuffID { static constexpr ::std::uintptr_t rva = 0xDC083E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurrentStageBuffID"; using Fn = Fn_get_CurrentStageBuffID; };
    ::Il2CppObject* get_CurrentStageBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentStageBuffID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_CurrentStageBuffID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentStageBuffID { static constexpr ::std::uintptr_t rva = 0xDC083F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStageBuffID"; using Fn = Fn_set_CurrentStageBuffID; };
    ::System::Void set_CurrentStageBuffID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTORYENVIRONMENTHINTVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStoryEnvironmentHintViewModel) == 0x28, "ChallengeTierceStoryEnvironmentHintViewModel size mismatch");
static_assert(offsetof(ChallengeTierceStoryEnvironmentHintViewModel, m_ChallengeDataRef_k_u_BackingField) == 0x10, "ChallengeTierceStoryEnvironmentHintViewModel.m_ChallengeDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceStoryEnvironmentHintViewModel, m_CurrentStageBuffID_k_u_BackingField) == 0x18, "ChallengeTierceStoryEnvironmentHintViewModel.m_CurrentStageBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceStoryEnvironmentHintViewModel, m_CurrentStageNumber_k_u_BackingField) == 0x20, "ChallengeTierceStoryEnvironmentHintViewModel.m_CurrentStageNumber_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
