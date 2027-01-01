#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE1D00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDBE1AF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GET_INTRODUCE_OFFSET UNITYSDK_OFFSET(0xDBE1B00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xDBE1BB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_SETSEEN_OFFSET UNITYSDK_OFFSET(0xDBE1D10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_CHECKSEEN_OFFSET UNITYSDK_OFFSET(0xDBE1C30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_SETSEEN_OFFSET_2 UNITYSDK_OFFSET(0xDBE1D60)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GETBITSETMASK_OFFSET UNITYSDK_OFFSET(0xDBE1E90)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceEntranceNoticeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87039u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Introduce = 0x10u;
    static constexpr ::std::size_t kField_m_GroupType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE1D00u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDBE1AF0u;
    static constexpr ::std::uintptr_t kRva_get_Introduce = 0xDBE1B00u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xDBE1BB0u;
    static constexpr ::std::uintptr_t kRva_SetSeen = 0xDBE1D10u;
    static constexpr ::std::uintptr_t kRva_m_CheckSeen = 0xDBE1C30u;
    static constexpr ::std::uintptr_t kRva_m_SetSeen = 0xDBE1D60u;
    static constexpr ::std::uintptr_t kRva_m_GetBitsetMask = 0xDBE1E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceEntranceNoticeViewModel_TypeDefinitionIndex = 87039u;
#pragma pack(push, 1)
class ChallengeTierceEntranceNoticeViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::Introduce::IntroduceViewModel* m_Introduce; // 0x10
    ::RPG::GameCore::ChallengeGroupType m_GroupType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDBE1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Introduce = ::RPG::Client::Introduce::IntroduceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Introduce { static constexpr ::std::uintptr_t rva = 0xDBE1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Introduce"; using Fn = Fn_get_Introduce; };
    ::RPG::Client::Introduce::IntroduceViewModel* get_Introduce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GET_INTRODUCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Introduce::IntroduceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GET_INTRODUCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceNoticeViewModel* (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xDBE1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceNoticeViewModel* TryCreate(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceNoticeViewModel* (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeen { static constexpr ::std::uintptr_t rva = 0xDBE1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeen"; using Fn = Fn_SetSeen; };
    ::System::Void SetSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_SETSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_SETSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckSeen = ::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_CheckSeen { static constexpr ::std::uintptr_t rva = 0xDBE1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSeen"; using Fn = Fn_m_CheckSeen; };
    static ::System::Boolean m_CheckSeen(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_CHECKSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_CHECKSEEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetSeen = ::System::Void (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_SetSeen { static constexpr ::std::uintptr_t rva = 0xDBE1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSeen"; using Fn = Fn_m_SetSeen; };
    static ::System::Void m_SetSeen(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_SETSEEN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_SETSEEN_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetBitsetMask = ::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_GetBitsetMask { static constexpr ::std::uintptr_t rva = 0xDBE1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBitsetMask"; using Fn = Fn_m_GetBitsetMask; };
    static ::System::UInt32 m_GetBitsetMask(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GETBITSETMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCENOTICEVIEWMODEL_GETBITSETMASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceEntranceNoticeViewModel) == 0x20, "ChallengeTierceEntranceNoticeViewModel size mismatch");
static_assert(offsetof(ChallengeTierceEntranceNoticeViewModel, m_Introduce) == 0x10, "ChallengeTierceEntranceNoticeViewModel.m_Introduce offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceNoticeViewModel, m_GroupType_k_u_BackingField) == 0x18, "ChallengeTierceEntranceNoticeViewModel.m_GroupType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
