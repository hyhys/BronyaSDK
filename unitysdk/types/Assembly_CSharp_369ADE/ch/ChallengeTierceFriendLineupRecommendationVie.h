#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE3BA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_RECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xDBE36D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_FRIENDRECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xDBE3720)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET UNITYSDK_OFFSET(0xDBE3770)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_TIERCEID_OFFSET UNITYSDK_OFFSET(0xDBE37C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_MAXTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xDBE3820)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xDBE39A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xDBE3A20)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_SET_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xDBE3A30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDBE3A40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xDBE3C70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CLEAR_OFFSET UNITYSDK_OFFSET(0xDBE3EA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDBE3F40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETCOUNTOFSTARS_OFFSET UNITYSDK_OFFSET(0xDBE40C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CHECKISSPECIALTARGETACHIEVED_OFFSET UNITYSDK_OFFSET(0xDBE4330)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPBUFFID_OFFSET UNITYSDK_OFFSET(0xDBE4460)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDBE45E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARLEVELS_OFFSET UNITYSDK_OFFSET(0xDBE4970)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARSKINIDS_OFFSET UNITYSDK_OFFSET(0xDBE4BD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPDETAILINFO_OFFSET UNITYSDK_OFFSET(0xDBE4D20)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETTITLE_OFFSET UNITYSDK_OFFSET(0xDBE4F90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REPORTACTION_OFFSET UNITYSDK_OFFSET(0xDBE5000)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REPORTAPPLY_OFFSET UNITYSDK_OFFSET(0xDBE5130)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_ONGETFRIENDRECOMMENDLINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xDBE5280)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET UNITYSDK_OFFSET(0xDBE5580)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETRECOMMENDINFO_OFFSET UNITYSDK_OFFSET(0xDBE4030)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPINFO_OFFSET UNITYSDK_OFFSET(0xDBE4290)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETTEAMINFO_OFFSET UNITYSDK_OFFSET(0xDBE47F0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceFriendLineupRecommendationViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87054u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendLineupDetailCache = 0x10u;
    static constexpr ::std::size_t kField_m_FriendBriefDisplayDataDict = 0x18u;
    static constexpr ::std::size_t kField_m_RecommendInfos = 0x20u;
    static constexpr ::std::size_t kField_m_Tierce = 0x28u;
    static constexpr ::std::size_t kField_m_GroupData = 0x30u;
    static constexpr ::std::size_t kField_m_CanRefresh_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE3BA0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendType = 0xDBE36D0u;
    static constexpr int kSlot_get_RecommendType = 9;
    static constexpr ::std::uintptr_t kRva_get_FriendRecommendType = 0xDBE3720u;
    static constexpr int kSlot_get_FriendRecommendType = 4;
    static constexpr ::std::uintptr_t kRva_get_CountOfLineups = 0xDBE3770u;
    static constexpr int kSlot_get_CountOfLineups = 8;
    static constexpr ::std::uintptr_t kRva_get_TierceID = 0xDBE37C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxTeamCount = 0xDBE3820u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xDBE39A0u;
    static constexpr int kSlot_get_IsDataReady = 6;
    static constexpr ::std::uintptr_t kRva_get_CanRefresh = 0xDBE3A20u;
    static constexpr int kSlot_get_CanRefresh = 7;
    static constexpr ::std::uintptr_t kRva_set_CanRefresh = 0xDBE3A30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBE3A40u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDBE3C70u;
    static constexpr int kSlot_Refresh = 10;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDBE3EA0u;
    static constexpr int kSlot_Clear = 11;
    static constexpr ::std::uintptr_t kRva_GetLineupPlayerBriefDisplayData = 0xDBE3F40u;
    static constexpr ::std::uintptr_t kRva_GetCountOfStars = 0xDBE40C0u;
    static constexpr ::std::uintptr_t kRva_CheckIsSpecialTargetAchieved = 0xDBE4330u;
    static constexpr ::std::uintptr_t kRva_GetLineupBuffID = 0xDBE4460u;
    static constexpr ::std::uintptr_t kRva_GetLineupAvatarIDs = 0xDBE45E0u;
    static constexpr ::std::uintptr_t kRva_GetLineupAvatarLevels = 0xDBE4970u;
    static constexpr ::std::uintptr_t kRva_GetLineupAvatarSkinIDs = 0xDBE4BD0u;
    static constexpr ::std::uintptr_t kRva_GetLineupDetailInfo = 0xDBE4D20u;
    static constexpr int kSlot_GetLineupDetailInfo = 5;
    static constexpr ::std::uintptr_t kRva_GetTitle = 0xDBE4F90u;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0xDBE5000u;
    static constexpr int kSlot_ReportAction = 12;
    static constexpr ::std::uintptr_t kRva_ReportApply = 0xDBE5130u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendRecommendLineupScRsp = 0xDBE5280u;
    static constexpr ::std::uintptr_t kRva_m_GetFriendRecommendLineupDetailScRsp = 0xDBE5580u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendInfo = 0xDBE4030u;
    static constexpr ::std::uintptr_t kRva_m_GetLineupInfo = 0xDBE4290u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamInfo = 0xDBE47F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceFriendLineupRecommendationViewModel_TypeDefinitionIndex = 87054u;
#pragma pack(push, 1)
class ChallengeTierceFriendLineupRecommendationViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel__Factory;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* m_FriendLineupDetailCache; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerBriefDisplayData*>* m_FriendBriefDisplayDataDict; // 0x18
    ::Il2CppList<::FPDCINMDJCE*>* m_RecommendInfos; // 0x20
    ::CKCJOCJGHKC* m_Tierce; // 0x28
    ::RPG::Client::ChallengeGroupData* m_GroupData; // 0x30
    ::System::Boolean m_CanRefresh_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CKCJOCJGHKC* a1, ::RPG::Client::ChallengeGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RecommendType = ::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendType { static constexpr ::std::uintptr_t rva = 0xDBE36D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RecommendType"; using Fn = Fn_get_RecommendType; };
    ::RPG::Client::LineupRecommendationType get_RecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_RECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LineupRecommendationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_RECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LineupRecommendationType CallVirtual_get_RecommendType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LineupRecommendationType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_FriendRecommendType = ::JFNJKAPPNOF (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendRecommendType { static constexpr ::std::uintptr_t rva = 0xDBE3720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FriendRecommendType"; using Fn = Fn_get_FriendRecommendType; };
    ::JFNJKAPPNOF get_FriendRecommendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_FRIENDRECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JFNJKAPPNOF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_FRIENDRECOMMENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFNJKAPPNOF CallVirtual_get_FriendRecommendType() {
        return ::unitysdk::invoke_virtual<::JFNJKAPPNOF>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CountOfLineups = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfLineups { static constexpr ::std::uintptr_t rva = 0xDBE3770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CountOfLineups"; using Fn = Fn_get_CountOfLineups; };
    ::System::Int32 get_CountOfLineups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_COUNTOFLINEUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CountOfLineups() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TierceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierceID { static constexpr ::std::uintptr_t rva = 0xDBE37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierceID"; using Fn = Fn_get_TierceID; };
    ::System::UInt32 get_TierceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_TIERCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_TIERCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxTeamCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTeamCount { static constexpr ::std::uintptr_t rva = 0xDBE3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTeamCount"; using Fn = Fn_get_MaxTeamCount; };
    ::System::Int32 get_MaxTeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_MAXTEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_MAXTEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xDBE39A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDataReady() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CanRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRefresh { static constexpr ::std::uintptr_t rva = 0xDBE3A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanRefresh"; using Fn = Fn_get_CanRefresh; };
    ::System::Boolean get_CanRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_CANREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GET_CANREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRefresh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CanRefresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanRefresh { static constexpr ::std::uintptr_t rva = 0xDBE3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanRefresh"; using Fn = Fn_set_CanRefresh; };
    ::System::Void set_CanRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_SET_CANREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_SET_CANREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel* (*)(::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBE3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel* Create(::CKCJOCJGHKC* a1, ::RPG::Client::ChallengeGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceFriendLineupRecommendationViewModel* (*)(::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDBE3C70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDBE3EA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetLineupPlayerBriefDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupPlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xDBE3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupPlayerBriefDisplayData"; using Fn = Fn_GetLineupPlayerBriefDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* GetLineupPlayerBriefDisplayData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPPLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCountOfStars = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCountOfStars { static constexpr ::std::uintptr_t rva = 0xDBE40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountOfStars"; using Fn = Fn_GetCountOfStars; };
    ::System::Int32 GetCountOfStars(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETCOUNTOFSTARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETCOUNTOFSTARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsSpecialTargetAchieved = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckIsSpecialTargetAchieved { static constexpr ::std::uintptr_t rva = 0xDBE4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsSpecialTargetAchieved"; using Fn = Fn_CheckIsSpecialTargetAchieved; };
    ::System::Boolean CheckIsSpecialTargetAchieved(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CHECKISSPECIALTARGETACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_CHECKISSPECIALTARGETACHIEVED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupBuffID = ::System::UInt32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupBuffID { static constexpr ::std::uintptr_t rva = 0xDBE4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupBuffID"; using Fn = Fn_GetLineupBuffID; };
    ::System::UInt32 GetLineupBuffID(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPBUFFID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineupAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDBE45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupAvatarIDs"; using Fn = Fn_GetLineupAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetLineupAvatarIDs(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARIDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineupAvatarLevels = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupAvatarLevels { static constexpr ::std::uintptr_t rva = 0xDBE4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupAvatarLevels"; using Fn = Fn_GetLineupAvatarLevels; };
    ::Il2CppList<::System::UInt32>* GetLineupAvatarLevels(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARLEVELS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineupAvatarSkinIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineupAvatarSkinIDs { static constexpr ::std::uintptr_t rva = 0xDBE4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupAvatarSkinIDs"; using Fn = Fn_GetLineupAvatarSkinIDs; };
    ::Il2CppList<::System::UInt32>* GetLineupAvatarSkinIDs(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARSKINIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPAVATARSKINIDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineupDetailInfo = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineupDetailInfo { static constexpr ::std::uintptr_t rva = 0xDBE4D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetLineupDetailInfo"; using Fn = Fn_GetLineupDetailInfo; };
    ::Il2CppObject* GetLineupDetailInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPDETAILINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPDETAILINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetLineupDetailInfo(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetTitle = ::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTitle { static constexpr ::std::uintptr_t rva = 0xDBE4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitle"; using Fn = Fn_GetTitle; };
    ::RPG::Client::TextID GetTitle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETTITLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0xDBE5000u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LineupRecommendationReportActionType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportAction(::RPG::Client::LineupRecommendationReportActionType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_ReportApply = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ReportApply { static constexpr ::std::uintptr_t rva = 0xDBE5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportApply"; using Fn = Fn_ReportApply; };
    ::System::Void ReportApply(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REPORTAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_REPORTAPPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnGetFriendRecommendLineupScRsp = ::System::Void (*)(void*, ::BKALMLMEEPL*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendRecommendLineupScRsp { static constexpr ::std::uintptr_t rva = 0xDBE5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendRecommendLineupScRsp"; using Fn = Fn_m_OnGetFriendRecommendLineupScRsp; };
    ::System::Void m_OnGetFriendRecommendLineupScRsp(::BKALMLMEEPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_ONGETFRIENDRECOMMENDLINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKALMLMEEPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_ONGETFRIENDRECOMMENDLINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFriendRecommendLineupDetailScRsp = ::Il2CppObject* (*)(void*, ::OLLGFBLPHOH*, const ::MethodInfo*);
    struct Hook_m_GetFriendRecommendLineupDetailScRsp { static constexpr ::std::uintptr_t rva = 0xDBE5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFriendRecommendLineupDetailScRsp"; using Fn = Fn_m_GetFriendRecommendLineupDetailScRsp; };
    ::Il2CppObject* m_GetFriendRecommendLineupDetailScRsp(::OLLGFBLPHOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OLLGFBLPHOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommendInfo = ::FPDCINMDJCE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetRecommendInfo { static constexpr ::std::uintptr_t rva = 0xDBE4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRecommendInfo"; using Fn = Fn_m_GetRecommendInfo; };
    ::FPDCINMDJCE* m_GetRecommendInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETRECOMMENDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPDCINMDJCE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETRECOMMENDINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLineupInfo = ::OJJJDPNOKHG* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLineupInfo { static constexpr ::std::uintptr_t rva = 0xDBE4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLineupInfo"; using Fn = Fn_m_GetLineupInfo; };
    ::OJJJDPNOKHG* m_GetLineupInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJJJDPNOKHG* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETLINEUPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTeamInfo = ::JOCIBBFJPMP* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetTeamInfo { static constexpr ::std::uintptr_t rva = 0xDBE47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTeamInfo"; using Fn = Fn_m_GetTeamInfo; };
    ::JOCIBBFJPMP* m_GetTeamInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETTEAMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOCIBBFJPMP* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEFRIENDLINEUPRECOMMENDATIONVIEWMODEL_GETTEAMINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceFriendLineupRecommendationViewModel) == 0x40, "ChallengeTierceFriendLineupRecommendationViewModel size mismatch");
static_assert(offsetof(ChallengeTierceFriendLineupRecommendationViewModel, m_FriendLineupDetailCache) == 0x10, "ChallengeTierceFriendLineupRecommendationViewModel.m_FriendLineupDetailCache offset mismatch");
static_assert(offsetof(ChallengeTierceFriendLineupRecommendationViewModel, m_FriendBriefDisplayDataDict) == 0x18, "ChallengeTierceFriendLineupRecommendationViewModel.m_FriendBriefDisplayDataDict offset mismatch");
static_assert(offsetof(ChallengeTierceFriendLineupRecommendationViewModel, m_RecommendInfos) == 0x20, "ChallengeTierceFriendLineupRecommendationViewModel.m_RecommendInfos offset mismatch");
static_assert(offsetof(ChallengeTierceFriendLineupRecommendationViewModel, m_Tierce) == 0x28, "ChallengeTierceFriendLineupRecommendationViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceFriendLineupRecommendationViewModel, m_GroupData) == 0x30, "ChallengeTierceFriendLineupRecommendationViewModel.m_GroupData offset mismatch");
static_assert(offsetof(ChallengeTierceFriendLineupRecommendationViewModel, m_CanRefresh_k_u_BackingField) == 0x38, "ChallengeTierceFriendLineupRecommendationViewModel.m_CanRefresh_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
