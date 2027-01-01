#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE5CC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDBE5C80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_STAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDBE5C90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_LEFTROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBE5CA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_OBTAINEDSCORE_OFFSET UNITYSDK_OFFSET(0xDBE5CB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GETLEFTROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBE5D30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GETOBTAINEDSCORE_OFFSET UNITYSDK_OFFSET(0xDBE5FE0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceMazeProgressHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87042u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ObtainedScore_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_StageIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_LeftRoundCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE5CC0u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDBE5C80u;
    static constexpr ::std::uintptr_t kRva_get_StageIndex = 0xDBE5C90u;
    static constexpr ::std::uintptr_t kRva_get_LeftRoundCount = 0xDBE5CA0u;
    static constexpr ::std::uintptr_t kRva_get_ObtainedScore = 0xDBE5CB0u;
    static constexpr ::std::uintptr_t kRva_m_GetLeftRoundCount = 0xDBE5D30u;
    static constexpr ::std::uintptr_t kRva_m_GetObtainedScore = 0xDBE5FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceMazeProgressHintViewModel_TypeDefinitionIndex = 87042u;
#pragma pack(push, 1)
class ChallengeTierceMazeProgressHintViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeProgressHintViewModel__u_u_c;
    ::RPG::GameCore::ChallengeGroupType m_GroupType_k_u_BackingField; // 0x10
    ::std::uint8_t m_ObtainedScore_k_u_BackingField[0x8]; // 0x14 (opaque: System.Nullable<System.Int32>)
    ::System::Int32 m_StageIndex_k_u_BackingField; // 0x1C
    ::std::uint8_t m_LeftRoundCount_k_u_BackingField[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDBE5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageIndex { static constexpr ::std::uintptr_t rva = 0xDBE5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageIndex"; using Fn = Fn_get_StageIndex; };
    ::System::Int32 get_StageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_STAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_STAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftRoundCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftRoundCount { static constexpr ::std::uintptr_t rva = 0xDBE5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftRoundCount"; using Fn = Fn_get_LeftRoundCount; };
    ::Il2CppObject* get_LeftRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_LEFTROUNDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_LEFTROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObtainedScore = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObtainedScore { static constexpr ::std::uintptr_t rva = 0xDBE5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObtainedScore"; using Fn = Fn_get_ObtainedScore; };
    ::Il2CppObject* get_ObtainedScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_OBTAINEDSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GET_OBTAINEDSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLeftRoundCount = ::Il2CppObject* (*)(::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_m_GetLeftRoundCount { static constexpr ::std::uintptr_t rva = 0xDBE5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLeftRoundCount"; using Fn = Fn_m_GetLeftRoundCount; };
    static ::Il2CppObject* m_GetLeftRoundCount(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GETLEFTROUNDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GETLEFTROUNDCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetObtainedScore = ::Il2CppObject* (*)(::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_m_GetObtainedScore { static constexpr ::std::uintptr_t rva = 0xDBE5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetObtainedScore"; using Fn = Fn_m_GetObtainedScore; };
    static ::Il2CppObject* m_GetObtainedScore(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GETOBTAINEDSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEPROGRESSHINTVIEWMODEL_GETOBTAINEDSCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceMazeProgressHintViewModel) == 0x28, "ChallengeTierceMazeProgressHintViewModel size mismatch");
static_assert(offsetof(ChallengeTierceMazeProgressHintViewModel, m_GroupType_k_u_BackingField) == 0x10, "ChallengeTierceMazeProgressHintViewModel.m_GroupType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceMazeProgressHintViewModel, m_ObtainedScore_k_u_BackingField) == 0x14, "ChallengeTierceMazeProgressHintViewModel.m_ObtainedScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceMazeProgressHintViewModel, m_StageIndex_k_u_BackingField) == 0x1C, "ChallengeTierceMazeProgressHintViewModel.m_StageIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceMazeProgressHintViewModel, m_LeftRoundCount_k_u_BackingField) == 0x20, "ChallengeTierceMazeProgressHintViewModel.m_LeftRoundCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
