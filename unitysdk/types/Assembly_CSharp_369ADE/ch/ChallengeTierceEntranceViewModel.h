#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE30C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_RELATEDCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDBE24B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_RELATEDCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDBE2510)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_SET_RELATEDCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDBE2520)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_COUNTOFSTAGES_OFFSET UNITYSDK_OFFSET(0xDBE2530)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISSESSIONCREATED_OFFSET UNITYSDK_OFFSET(0xDBE26B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET UNITYSDK_OFFSET(0xDBE2730)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET_2 UNITYSDK_OFFSET(0xDBE27D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONPREVIEWBESTRECORDCHANGED_OFFSET UNITYSDK_OFFSET(0xDBE2850)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_REMOVE_ONPREVIEWBESTRECORDCHANGED_OFFSET UNITYSDK_OFFSET(0xDBE28F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xDBE2990)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_NORMALTARGETACHIEVEDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBE29E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISSPECIALTARGETACHIEVED_OFFSET UNITYSDK_OFFSET(0xDBE2CE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_HASOBTAINEDBADGE_OFFSET UNITYSDK_OFFSET(0xDBE2DA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0xDBE2DF0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_BADGEEXPIRETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDBE2E50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xDBE2EB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONISOPENCHANGED_OFFSET UNITYSDK_OFFSET(0xDBE2F40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_REMOVE_ONISOPENCHANGED_OFFSET UNITYSDK_OFFSET(0xDBE3050)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_RELATECHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDBE30D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CHECKISRELATEDCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDBE3120)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_SWITCHTIERCEMODE_OFFSET UNITYSDK_OFFSET(0xDBE3190)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ANTICIPATESUNLOCK_OFFSET UNITYSDK_OFFSET(0xDBE31F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CHECKHASSEEN_OFFSET UNITYSDK_OFFSET(0xDBE32C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_MARKHASSEEN_OFFSET UNITYSDK_OFFSET(0xDBE3320)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_TRYCREATENOTICE_OFFSET UNITYSDK_OFFSET(0xDBE33F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GETSORTEDDISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0xDBE34B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GETHANDBOOKDISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0xDBE3540)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBE35A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONISOPENCHANGED_B_37_0_OFFSET UNITYSDK_OFFSET(0xDBE3610)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87040u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tierce = 0x10u;
    static constexpr ::std::size_t kField_m_PreviewBestRecordImpl = 0x18u;
    static constexpr ::std::size_t kField_m_RelatedChallengeData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnIsOpenChanged = 0x28u;
    static constexpr ::std::size_t kField_m_SwitchService = 0x30u;
    static constexpr ::std::size_t kField_m_SortedDisplayItemList = 0x38u;
    static constexpr ::std::size_t kField_m_UnsubscribeIsOpen = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE30C0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedChallengeID = 0xDBE24B0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedChallengeData = 0xDBE2510u;
    static constexpr ::std::uintptr_t kRva_set_RelatedChallengeData = 0xDBE2520u;
    static constexpr ::std::uintptr_t kRva_get_CountOfStages = 0xDBE2530u;
    static constexpr ::std::uintptr_t kRva_get_IsSessionCreated = 0xDBE26B0u;
    static constexpr ::std::uintptr_t kRva_get_u_PreviewBestRecord = 0xDBE2730u;
    static constexpr ::std::uintptr_t kRva_get_PreviewBestRecord = 0xDBE27D0u;
    static constexpr ::std::uintptr_t kRva_add_OnPreviewBestRecordChanged = 0xDBE2850u;
    static constexpr ::std::uintptr_t kRva_remove_OnPreviewBestRecordChanged = 0xDBE28F0u;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0xDBE2990u;
    static constexpr ::std::uintptr_t kRva_get_NormalTargetAchievedCount = 0xDBE29E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialTargetAchieved = 0xDBE2CE0u;
    static constexpr ::std::uintptr_t kRva_get_HasObtainedBadge = 0xDBE2DA0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeIconPath = 0xDBE2DF0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeExpireTimeStamp = 0xDBE2E50u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xDBE2EB0u;
    static constexpr ::std::uintptr_t kRva_add_OnIsOpenChanged = 0xDBE2F40u;
    static constexpr ::std::uintptr_t kRva_remove_OnIsOpenChanged = 0xDBE3050u;
    static constexpr ::std::uintptr_t kRva_RelateChallengeData = 0xDBE30D0u;
    static constexpr ::std::uintptr_t kRva_CheckIsRelatedChallenge = 0xDBE3120u;
    static constexpr ::std::uintptr_t kRva_SwitchTierceMode = 0xDBE3190u;
    static constexpr ::std::uintptr_t kRva_AnticipatesUnlock = 0xDBE31F0u;
    static constexpr ::std::uintptr_t kRva_CheckHasSeen = 0xDBE32C0u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeen = 0xDBE3320u;
    static constexpr ::std::uintptr_t kRva_TryCreateNotice = 0xDBE33F0u;
    static constexpr ::std::uintptr_t kRva_GetSortedDisplayItemList = 0xDBE34B0u;
    static constexpr ::std::uintptr_t kRva_GetHandBookDisplayItemList = 0xDBE3540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBE35A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva__add_OnIsOpenChanged_b_u_37_0 = 0xDBE3610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceEntranceViewModel_TypeDefinitionIndex = 87040u;
#pragma pack(push, 1)
class ChallengeTierceEntranceViewModel : public ::Il2CppObject {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel__Factory;
    ::CKCJOCJGHKC* m_Tierce; // 0x10
    ::CEEBPDHINLB* m_PreviewBestRecordImpl; // 0x18
    ::RPG::Client::ChallengeData* m_RelatedChallengeData_k_u_BackingField; // 0x20
    ::System::Action* m_OnIsOpenChanged; // 0x28
    ::HKJEGBONDGA* m_SwitchService; // 0x30
    ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* m_SortedDisplayItemList; // 0x38
    ::System::Action* m_UnsubscribeIsOpen; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CKCJOCJGHKC*, ::HKJEGBONDGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CKCJOCJGHKC* a1, ::HKJEGBONDGA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, ::HKJEGBONDGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RelatedChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedChallengeID { static constexpr ::std::uintptr_t rva = 0xDBE24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedChallengeID"; using Fn = Fn_get_RelatedChallengeID; };
    ::System::UInt32 get_RelatedChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_RELATEDCHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_RELATEDCHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedChallengeData = ::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedChallengeData { static constexpr ::std::uintptr_t rva = 0xDBE2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedChallengeData"; using Fn = Fn_get_RelatedChallengeData; };
    ::RPG::Client::ChallengeData* get_RelatedChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_RELATEDCHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_RELATEDCHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedChallengeData = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_set_RelatedChallengeData { static constexpr ::std::uintptr_t rva = 0xDBE2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedChallengeData"; using Fn = Fn_set_RelatedChallengeData; };
    ::System::Void set_RelatedChallengeData(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_SET_RELATEDCHALLENGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_SET_RELATEDCHALLENGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountOfStages = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfStages { static constexpr ::std::uintptr_t rva = 0xDBE2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfStages"; using Fn = Fn_get_CountOfStages; };
    ::System::Int32 get_CountOfStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_COUNTOFSTAGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_COUNTOFSTAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSessionCreated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSessionCreated { static constexpr ::std::uintptr_t rva = 0xDBE26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSessionCreated"; using Fn = Fn_get_IsSessionCreated; };
    ::System::Boolean get_IsSessionCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISSESSIONCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISSESSIONCREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PreviewBestRecord = ::CEEBPDHINLB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PreviewBestRecord { static constexpr ::std::uintptr_t rva = 0xDBE2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PreviewBestRecord"; using Fn = Fn_get_u_PreviewBestRecord; };
    ::CEEBPDHINLB* get_u_PreviewBestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEBPDHINLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewBestRecord = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewBestRecord { static constexpr ::std::uintptr_t rva = 0xDBE27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewBestRecord"; using Fn = Fn_get_PreviewBestRecord; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* get_PreviewBestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnPreviewBestRecordChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnPreviewBestRecordChanged { static constexpr ::std::uintptr_t rva = 0xDBE2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPreviewBestRecordChanged"; using Fn = Fn_add_OnPreviewBestRecordChanged; };
    ::System::Void add_OnPreviewBestRecordChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONPREVIEWBESTRECORDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONPREVIEWBESTRECORDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPreviewBestRecordChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnPreviewBestRecordChanged { static constexpr ::std::uintptr_t rva = 0xDBE28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPreviewBestRecordChanged"; using Fn = Fn_remove_OnPreviewBestRecordChanged; };
    ::System::Void remove_OnPreviewBestRecordChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_REMOVE_ONPREVIEWBESTRECORDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_REMOVE_ONPREVIEWBESTRECORDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0xDBE2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalTargetAchievedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalTargetAchievedCount { static constexpr ::std::uintptr_t rva = 0xDBE29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalTargetAchievedCount"; using Fn = Fn_get_NormalTargetAchievedCount; };
    ::System::Int32 get_NormalTargetAchievedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_NORMALTARGETACHIEVEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_NORMALTARGETACHIEVEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecialTargetAchieved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialTargetAchieved { static constexpr ::std::uintptr_t rva = 0xDBE2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialTargetAchieved"; using Fn = Fn_get_IsSpecialTargetAchieved; };
    ::System::Boolean get_IsSpecialTargetAchieved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISSPECIALTARGETACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISSPECIALTARGETACHIEVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasObtainedBadge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasObtainedBadge { static constexpr ::std::uintptr_t rva = 0xDBE2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasObtainedBadge"; using Fn = Fn_get_HasObtainedBadge; };
    ::System::Boolean get_HasObtainedBadge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_HASOBTAINEDBADGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_HASOBTAINEDBADGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BadgeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0xDBE2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeIconPath"; using Fn = Fn_get_BadgeIconPath; };
    ::System::String* get_BadgeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_BADGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_BADGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BadgeExpireTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeExpireTimeStamp { static constexpr ::std::uintptr_t rva = 0xDBE2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeExpireTimeStamp"; using Fn = Fn_get_BadgeExpireTimeStamp; };
    ::System::UInt32 get_BadgeExpireTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_BADGEEXPIRETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_BADGEEXPIRETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xDBE2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnIsOpenChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnIsOpenChanged { static constexpr ::std::uintptr_t rva = 0xDBE2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnIsOpenChanged"; using Fn = Fn_add_OnIsOpenChanged; };
    ::System::Void add_OnIsOpenChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONISOPENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONISOPENCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnIsOpenChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnIsOpenChanged { static constexpr ::std::uintptr_t rva = 0xDBE3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnIsOpenChanged"; using Fn = Fn_remove_OnIsOpenChanged; };
    ::System::Void remove_OnIsOpenChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_REMOVE_ONISOPENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_REMOVE_ONISOPENCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RelateChallengeData = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_RelateChallengeData { static constexpr ::std::uintptr_t rva = 0xDBE30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RelateChallengeData"; using Fn = Fn_RelateChallengeData; };
    ::System::Void RelateChallengeData(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_RELATECHALLENGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_RELATECHALLENGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsRelatedChallenge = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsRelatedChallenge { static constexpr ::std::uintptr_t rva = 0xDBE3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsRelatedChallenge"; using Fn = Fn_CheckIsRelatedChallenge; };
    ::System::Boolean CheckIsRelatedChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CHECKISRELATEDCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CHECKISRELATEDCHALLENGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchTierceMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchTierceMode { static constexpr ::std::uintptr_t rva = 0xDBE3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTierceMode"; using Fn = Fn_SwitchTierceMode; };
    ::System::Void SwitchTierceMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_SWITCHTIERCEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_SWITCHTIERCEMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AnticipatesUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnticipatesUnlock { static constexpr ::std::uintptr_t rva = 0xDBE31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnticipatesUnlock"; using Fn = Fn_AnticipatesUnlock; };
    ::System::Boolean AnticipatesUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ANTICIPATESUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ANTICIPATESUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasSeen { static constexpr ::std::uintptr_t rva = 0xDBE32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasSeen"; using Fn = Fn_CheckHasSeen; };
    ::System::Boolean CheckHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CHECKHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_CHECKHASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeen { static constexpr ::std::uintptr_t rva = 0xDBE3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeen"; using Fn = Fn_MarkHasSeen; };
    ::System::Void MarkHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_MARKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_MARKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreateNotice = ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceNoticeViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_TryCreateNotice { static constexpr ::std::uintptr_t rva = 0xDBE33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateNotice"; using Fn = Fn_TryCreateNotice; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceNoticeViewModel* TryCreateNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_TRYCREATENOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceNoticeViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_TRYCREATENOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedDisplayItemList = ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedDisplayItemList { static constexpr ::std::uintptr_t rva = 0xDBE34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedDisplayItemList"; using Fn = Fn_GetSortedDisplayItemList; };
    ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* GetSortedDisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GETSORTEDDISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityRewardItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GETSORTEDDISPLAYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHandBookDisplayItemList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHandBookDisplayItemList { static constexpr ::std::uintptr_t rva = 0xDBE3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHandBookDisplayItemList"; using Fn = Fn_GetHandBookDisplayItemList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* GetHandBookDisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GETHANDBOOKDISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_GETHANDBOOKDISPLAYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBE35A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn__add_OnIsOpenChanged_b_u_37_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__add_OnIsOpenChanged_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xDBE3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<add_OnIsOpenChanged>b__37_0"; using Fn = Fn__add_OnIsOpenChanged_b_u_37_0; };
    ::System::Void _add_OnIsOpenChanged_b_u_37_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONISOPENCHANGED_B_37_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_ADD_ONISOPENCHANGED_B_37_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceEntranceViewModel) == 0x48, "ChallengeTierceEntranceViewModel size mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel, m_Tierce) == 0x10, "ChallengeTierceEntranceViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel, m_PreviewBestRecordImpl) == 0x18, "ChallengeTierceEntranceViewModel.m_PreviewBestRecordImpl offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel, m_RelatedChallengeData_k_u_BackingField) == 0x20, "ChallengeTierceEntranceViewModel.m_RelatedChallengeData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel, m_OnIsOpenChanged) == 0x28, "ChallengeTierceEntranceViewModel.m_OnIsOpenChanged offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel, m_SwitchService) == 0x30, "ChallengeTierceEntranceViewModel.m_SwitchService offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel, m_SortedDisplayItemList) == 0x38, "ChallengeTierceEntranceViewModel.m_SortedDisplayItemList offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel, m_UnsubscribeIsOpen) == 0x40, "ChallengeTierceEntranceViewModel.m_UnsubscribeIsOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
