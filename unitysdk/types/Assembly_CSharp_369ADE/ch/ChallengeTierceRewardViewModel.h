#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF13D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_GROUP_OFFSET UNITYSDK_OFFSET(0xDBF0AA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0xDBF0AB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_SPECIALCHALLENGENAME_OFFSET UNITYSDK_OFFSET(0xDBF0B10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_CURRENTSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDBF0E30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDBF0EF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET UNITYSDK_OFFSET(0xDBF0FC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_SPECIALREWARDID_OFFSET UNITYSDK_OFFSET(0xDBF10A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISSPECIALTARGETACHIEVED_OFFSET UNITYSDK_OFFSET(0xDBF1100)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISSPECIALREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDBF11C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_BADGEEXPIRETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDBF12A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_MARKSPECIALREWARDHASSEEN_OFFSET UNITYSDK_OFFSET(0xDBF13E0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceRewardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87068u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tierce = 0x10u;
    static constexpr ::std::size_t kField_m_Group_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF13D0u;
    static constexpr ::std::uintptr_t kRva_get_Group = 0xDBF0AA0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeIconPath = 0xDBF0AB0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialChallengeName = 0xDBF0B10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStarCount = 0xDBF0E30u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarCount = 0xDBF0EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsBadgeObtained = 0xDBF0FC0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialRewardID = 0xDBF10A0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialTargetAchieved = 0xDBF1100u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialRewardTaken = 0xDBF11C0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeExpireTimeStamp = 0xDBF12A0u;
    static constexpr ::std::uintptr_t kRva_MarkSpecialRewardHasSeen = 0xDBF13E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceRewardViewModel_TypeDefinitionIndex = 87068u;
#pragma pack(push, 1)
class ChallengeTierceRewardViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel__Factory;
    ::CKCJOCJGHKC* m_Tierce; // 0x10
    ::RPG::Client::ChallengeGroupData* m_Group_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeGroupData* a1, ::CKCJOCJGHKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Group = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Group { static constexpr ::std::uintptr_t rva = 0xDBF0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Group"; using Fn = Fn_get_Group; };
    ::RPG::Client::ChallengeGroupData* get_Group(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_GROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_GROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BadgeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0xDBF0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeIconPath"; using Fn = Fn_get_BadgeIconPath; };
    ::System::String* get_BadgeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_BADGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_BADGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialChallengeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialChallengeName { static constexpr ::std::uintptr_t rva = 0xDBF0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialChallengeName"; using Fn = Fn_get_SpecialChallengeName; };
    ::RPG::Client::TextID get_SpecialChallengeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_SPECIALCHALLENGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_SPECIALCHALLENGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStarCount { static constexpr ::std::uintptr_t rva = 0xDBF0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStarCount"; using Fn = Fn_get_CurrentStarCount; };
    ::System::Int32 get_CurrentStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_CURRENTSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_CURRENTSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarCount { static constexpr ::std::uintptr_t rva = 0xDBF0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarCount"; using Fn = Fn_get_TotalStarCount; };
    ::System::Int32 get_TotalStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBadgeObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBadgeObtained { static constexpr ::std::uintptr_t rva = 0xDBF0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBadgeObtained"; using Fn = Fn_get_IsBadgeObtained; };
    ::System::Boolean get_IsBadgeObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialRewardID { static constexpr ::std::uintptr_t rva = 0xDBF10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialRewardID"; using Fn = Fn_get_SpecialRewardID; };
    ::System::UInt32 get_SpecialRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_SPECIALREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_SPECIALREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecialTargetAchieved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialTargetAchieved { static constexpr ::std::uintptr_t rva = 0xDBF1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialTargetAchieved"; using Fn = Fn_get_IsSpecialTargetAchieved; };
    ::System::Boolean get_IsSpecialTargetAchieved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISSPECIALTARGETACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISSPECIALTARGETACHIEVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecialRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialRewardTaken { static constexpr ::std::uintptr_t rva = 0xDBF11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialRewardTaken"; using Fn = Fn_get_IsSpecialRewardTaken; };
    ::System::Boolean get_IsSpecialRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISSPECIALREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_ISSPECIALREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BadgeExpireTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeExpireTimeStamp { static constexpr ::std::uintptr_t rva = 0xDBF12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeExpireTimeStamp"; using Fn = Fn_get_BadgeExpireTimeStamp; };
    ::System::UInt32 get_BadgeExpireTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_BADGEEXPIRETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_GET_BADGEEXPIRETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkSpecialRewardHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSpecialRewardHasSeen { static constexpr ::std::uintptr_t rva = 0xDBF13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSpecialRewardHasSeen"; using Fn = Fn_MarkSpecialRewardHasSeen; };
    ::System::Void MarkSpecialRewardHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_MARKSPECIALREWARDHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEREWARDVIEWMODEL_MARKSPECIALREWARDHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceRewardViewModel) == 0x20, "ChallengeTierceRewardViewModel size mismatch");
static_assert(offsetof(ChallengeTierceRewardViewModel, m_Tierce) == 0x10, "ChallengeTierceRewardViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceRewardViewModel, m_Group_k_u_BackingField) == 0x18, "ChallengeTierceRewardViewModel.m_Group_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
