#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE0AB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_GROUPCONFIG_OFFSET UNITYSDK_OFFSET(0xDBE0870)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_GROUPCONFIG_OFFSET UNITYSDK_OFFSET(0xDBE0880)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDBE0890)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDBE08A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0xDBE08B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_TARGETS_OFFSET UNITYSDK_OFFSET(0xDBE08C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xDBE08D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xDBE08E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CURRENTSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDBE08F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CURRENTSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDBE0900)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBE0910)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBE0920)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_STAGES_OFFSET UNITYSDK_OFFSET(0xDBE0930)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_STAGES_OFFSET UNITYSDK_OFFSET(0xDBE0940)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_STAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDBE0950)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GETSTAGERESULT_OFFSET UNITYSDK_OFFSET(0xDBE0AC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETMEMORYCONFIGTOTALROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBE0C30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET UNITYSDK_OFFSET(0xDBE0CF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETSTORYCONFIGFEVERBUFFIDS_OFFSET UNITYSDK_OFFSET(0xDBE0DB0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceBattlePauseViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87017u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeDataRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Targets_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Stages_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentStageBuffID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsPassed_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentStageIndex_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE0AB0u;
    static constexpr ::std::uintptr_t kRva_get_GroupConfig = 0xDBE0870u;
    static constexpr ::std::uintptr_t kRva_set_GroupConfig = 0xDBE0880u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDataRef = 0xDBE0890u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeDataRef = 0xDBE08A0u;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0xDBE08B0u;
    static constexpr ::std::uintptr_t kRva_set_Targets = 0xDBE08C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0xDBE08D0u;
    static constexpr ::std::uintptr_t kRva_set_IsPassed = 0xDBE08E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageIndex = 0xDBE08F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStageIndex = 0xDBE0900u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageBuffID = 0xDBE0910u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStageBuffID = 0xDBE0920u;
    static constexpr ::std::uintptr_t kRva_get_Stages = 0xDBE0930u;
    static constexpr ::std::uintptr_t kRva_set_Stages = 0xDBE0940u;
    static constexpr ::std::uintptr_t kRva_get_StageCount = 0xDBE0950u;
    static constexpr ::std::uintptr_t kRva_GetStageResult = 0xDBE0AC0u;
    static constexpr ::std::uintptr_t kRva_TryGetMemoryConfigTotalRoundCount = 0xDBE0C30u;
    static constexpr ::std::uintptr_t kRva_TryGetStoryConfigClearScore = 0xDBE0CF0u;
    static constexpr ::std::uintptr_t kRva_TryGetStoryConfigFeverBuffIDs = 0xDBE0DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceBattlePauseViewModel_TypeDefinitionIndex = 87017u;
#pragma pack(push, 1)
class ChallengeTierceBattlePauseViewModel : public ::Il2CppObject {
public:
    ::DHCNDENHLGO* m_GroupConfig_k_u_BackingField; // 0x10
    ::RPG::Client::ChallengeData* m_ChallengeDataRef_k_u_BackingField; // 0x18
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* m_Targets_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Stages_k_u_BackingField; // 0x28
    ::std::uint8_t m_CurrentStageBuffID_k_u_BackingField[0x8]; // 0x30 (opaque: System.Nullable<System.UInt32>)
    ::System::Boolean m_IsPassed_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 m_CurrentStageIndex_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupConfig = ::DHCNDENHLGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupConfig { static constexpr ::std::uintptr_t rva = 0xDBE0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupConfig"; using Fn = Fn_get_GroupConfig; };
    ::DHCNDENHLGO* get_GroupConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_GROUPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHCNDENHLGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_GROUPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupConfig = ::System::Void (*)(void*, ::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_set_GroupConfig { static constexpr ::std::uintptr_t rva = 0xDBE0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupConfig"; using Fn = Fn_set_GroupConfig; };
    ::System::Void set_GroupConfig(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_GROUPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_GROUPCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeDataRef = ::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDBE0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeDataRef"; using Fn = Fn_get_ChallengeDataRef; };
    ::RPG::Client::ChallengeData* get_ChallengeDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeDataRef = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_set_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDBE08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeDataRef"; using Fn = Fn_set_ChallengeDataRef; };
    ::System::Void set_ChallengeDataRef(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CHALLENGEDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Targets = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0xDBE08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Targets = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel*, const ::MethodInfo*);
    struct Hook_set_Targets { static constexpr ::std::uintptr_t rva = 0xDBE08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Targets"; using Fn = Fn_set_Targets; };
    ::System::Void set_Targets(::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_TARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_TARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0xDBE08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPassed { static constexpr ::std::uintptr_t rva = 0xDBE08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPassed"; using Fn = Fn_set_IsPassed; };
    ::System::Void set_IsPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_ISPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_ISPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageIndex { static constexpr ::std::uintptr_t rva = 0xDBE08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStageIndex"; using Fn = Fn_get_CurrentStageIndex; };
    ::System::Int32 get_CurrentStageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CURRENTSTAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CURRENTSTAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStageIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentStageIndex { static constexpr ::std::uintptr_t rva = 0xDBE0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStageIndex"; using Fn = Fn_set_CurrentStageIndex; };
    ::System::Void set_CurrentStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CURRENTSTAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CURRENTSTAGEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBE0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStageBuffID"; using Fn = Fn_get_CurrentStageBuffID; };
    ::Il2CppObject* get_CurrentStageBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStageBuffID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBE0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStageBuffID"; using Fn = Fn_set_CurrentStageBuffID; };
    ::System::Void set_CurrentStageBuffID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_CURRENTSTAGEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stages = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stages { static constexpr ::std::uintptr_t rva = 0xDBE0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stages"; using Fn = Fn_get_Stages; };
    ::Il2CppObject* get_Stages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_STAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_STAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Stages { static constexpr ::std::uintptr_t rva = 0xDBE0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stages"; using Fn = Fn_set_Stages; };
    ::System::Void set_Stages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_STAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_SET_STAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageCount { static constexpr ::std::uintptr_t rva = 0xDBE0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageCount"; using Fn = Fn_get_StageCount; };
    ::System::Int32 get_StageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_STAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GET_STAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStageResult = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStageResult { static constexpr ::std::uintptr_t rva = 0xDBE0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageResult"; using Fn = Fn_GetStageResult; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* GetStageResult(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GETSTAGERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_GETSTAGERESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMemoryConfigTotalRoundCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetMemoryConfigTotalRoundCount { static constexpr ::std::uintptr_t rva = 0xDBE0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMemoryConfigTotalRoundCount"; using Fn = Fn_TryGetMemoryConfigTotalRoundCount; };
    ::Il2CppObject* TryGetMemoryConfigTotalRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETMEMORYCONFIGTOTALROUNDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETMEMORYCONFIGTOTALROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetStoryConfigClearScore = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetStoryConfigClearScore { static constexpr ::std::uintptr_t rva = 0xDBE0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStoryConfigClearScore"; using Fn = Fn_TryGetStoryConfigClearScore; };
    ::Il2CppObject* TryGetStoryConfigClearScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetStoryConfigFeverBuffIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetStoryConfigFeverBuffIDs { static constexpr ::std::uintptr_t rva = 0xDBE0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStoryConfigFeverBuffIDs"; using Fn = Fn_TryGetStoryConfigFeverBuffIDs; };
    ::Il2CppArray<::System::UInt32>* TryGetStoryConfigFeverBuffIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETSTORYCONFIGFEVERBUFFIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBATTLEPAUSEVIEWMODEL_TRYGETSTORYCONFIGFEVERBUFFIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceBattlePauseViewModel) == 0x40, "ChallengeTierceBattlePauseViewModel size mismatch");
static_assert(offsetof(ChallengeTierceBattlePauseViewModel, m_GroupConfig_k_u_BackingField) == 0x10, "ChallengeTierceBattlePauseViewModel.m_GroupConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBattlePauseViewModel, m_ChallengeDataRef_k_u_BackingField) == 0x18, "ChallengeTierceBattlePauseViewModel.m_ChallengeDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBattlePauseViewModel, m_Targets_k_u_BackingField) == 0x20, "ChallengeTierceBattlePauseViewModel.m_Targets_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBattlePauseViewModel, m_Stages_k_u_BackingField) == 0x28, "ChallengeTierceBattlePauseViewModel.m_Stages_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBattlePauseViewModel, m_CurrentStageBuffID_k_u_BackingField) == 0x30, "ChallengeTierceBattlePauseViewModel.m_CurrentStageBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBattlePauseViewModel, m_IsPassed_k_u_BackingField) == 0x38, "ChallengeTierceBattlePauseViewModel.m_IsPassed_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceBattlePauseViewModel, m_CurrentStageIndex_k_u_BackingField) == 0x3C, "ChallengeTierceBattlePauseViewModel.m_CurrentStageIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
