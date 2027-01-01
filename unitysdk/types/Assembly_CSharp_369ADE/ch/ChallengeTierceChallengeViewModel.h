#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE1680)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_CHALLENGEGROUPREF_OFFSET UNITYSDK_OFFSET(0xDBE0F10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDBE0F20)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xDBE0F30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_INDEXINGROUP_OFFSET UNITYSDK_OFFSET(0xDBE0FE0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPCONFIG_OFFSET UNITYSDK_OFFSET(0xDBE1030)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDBE1090)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDBE10E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDBE11A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_DESCRIPTIONPARAMS_OFFSET UNITYSDK_OFFSET(0xDBE1280)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0xDBE1340)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_SET_TARGETS_OFFSET UNITYSDK_OFFSET(0xDBE1350)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xDBE1360)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_BESTRECORD_OFFSET UNITYSDK_OFFSET(0xDBE13B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET UNITYSDK_OFFSET(0xDBE1420)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET_2 UNITYSDK_OFFSET(0xDBE14C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_ADD_ONPREVIEWBESTRECORDCHANGED_OFFSET UNITYSDK_OFFSET(0xDBE1540)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_REMOVE_ONPREVIEWBESTRECORDCHANGED_OFFSET UNITYSDK_OFFSET(0xDBE15E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBE1740)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETMEMORYCONFIGTOTALROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDBE17A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET UNITYSDK_OFFSET(0xDBE18C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETSTORYCONFIGFEVERBUFFIDS_OFFSET UNITYSDK_OFFSET(0xDBE19E0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceChallengeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87022u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeDataRef_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Tierce = 0x18u;
    static constexpr ::std::size_t kField_m_PreviewBestRecordImpl = 0x20u;
    static constexpr ::std::size_t kField_m_ChallengeGroupRef_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ModelTargets = 0x30u;
    static constexpr ::std::size_t kField_m_Targets_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE1680u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeGroupRef = 0xDBE0F10u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDataRef = 0xDBE0F20u;
    static constexpr ::std::uintptr_t kRva_get_GroupName = 0xDBE0F30u;
    static constexpr ::std::uintptr_t kRva_get_IndexInGroup = 0xDBE0FE0u;
    static constexpr ::std::uintptr_t kRva_get_GroupConfig = 0xDBE1030u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDBE1090u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDBE10E0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xDBE11A0u;
    static constexpr ::std::uintptr_t kRva_get_DescriptionParams = 0xDBE1280u;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0xDBE1340u;
    static constexpr ::std::uintptr_t kRva_set_Targets = 0xDBE1350u;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0xDBE1360u;
    static constexpr ::std::uintptr_t kRva_get_BestRecord = 0xDBE13B0u;
    static constexpr ::std::uintptr_t kRva_get_u_PreviewBestRecord = 0xDBE1420u;
    static constexpr ::std::uintptr_t kRva_get_PreviewBestRecord = 0xDBE14C0u;
    static constexpr ::std::uintptr_t kRva_add_OnPreviewBestRecordChanged = 0xDBE1540u;
    static constexpr ::std::uintptr_t kRva_remove_OnPreviewBestRecordChanged = 0xDBE15E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBE1740u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_TryGetMemoryConfigTotalRoundCount = 0xDBE17A0u;
    static constexpr ::std::uintptr_t kRva_TryGetStoryConfigClearScore = 0xDBE18C0u;
    static constexpr ::std::uintptr_t kRva_TryGetStoryConfigFeverBuffIDs = 0xDBE19E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceChallengeViewModel_TypeDefinitionIndex = 87022u;
#pragma pack(push, 1)
class ChallengeTierceChallengeViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengeData* m_ChallengeDataRef_k_u_BackingField; // 0x10
    ::CKCJOCJGHKC* m_Tierce; // 0x18
    ::CEEBPDHINLB* m_PreviewBestRecordImpl; // 0x20
    ::RPG::Client::ChallengeGroupData* m_ChallengeGroupRef_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>* m_ModelTargets; // 0x30
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* m_Targets_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeGroupData* a1, ::CKCJOCJGHKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ChallengeGroupRef = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeGroupRef { static constexpr ::std::uintptr_t rva = 0xDBE0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeGroupRef"; using Fn = Fn_get_ChallengeGroupRef; };
    ::RPG::Client::ChallengeGroupData* get_ChallengeGroupRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_CHALLENGEGROUPREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_CHALLENGEGROUPREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeDataRef = ::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDBE0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeDataRef"; using Fn = Fn_get_ChallengeDataRef; };
    ::RPG::Client::ChallengeData* get_ChallengeDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_CHALLENGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupName { static constexpr ::std::uintptr_t rva = 0xDBE0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupName"; using Fn = Fn_get_GroupName; };
    ::RPG::Client::TextID get_GroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IndexInGroup = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexInGroup { static constexpr ::std::uintptr_t rva = 0xDBE0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndexInGroup"; using Fn = Fn_get_IndexInGroup; };
    ::System::Int32 get_IndexInGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_INDEXINGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_INDEXINGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupConfig = ::DHCNDENHLGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupConfig { static constexpr ::std::uintptr_t rva = 0xDBE1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupConfig"; using Fn = Fn_get_GroupConfig; };
    ::DHCNDENHLGO* get_GroupConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHCNDENHLGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDBE1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDBE10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xDBE11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescriptionParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescriptionParams { static constexpr ::std::uintptr_t rva = 0xDBE1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescriptionParams"; using Fn = Fn_get_DescriptionParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescriptionParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_DESCRIPTIONPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_DESCRIPTIONPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Targets = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0xDBE1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Targets = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel*, const ::MethodInfo*);
    struct Hook_set_Targets { static constexpr ::std::uintptr_t rva = 0xDBE1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Targets"; using Fn = Fn_set_Targets; };
    ::System::Void set_Targets(::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_SET_TARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_SET_TARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0xDBE1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BestRecord = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestRecord { static constexpr ::std::uintptr_t rva = 0xDBE13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestRecord"; using Fn = Fn_get_BestRecord; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* get_BestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_BESTRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_BESTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PreviewBestRecord = ::CEEBPDHINLB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PreviewBestRecord { static constexpr ::std::uintptr_t rva = 0xDBE1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PreviewBestRecord"; using Fn = Fn_get_u_PreviewBestRecord; };
    ::CEEBPDHINLB* get_u_PreviewBestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEBPDHINLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewBestRecord = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewBestRecord { static constexpr ::std::uintptr_t rva = 0xDBE14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewBestRecord"; using Fn = Fn_get_PreviewBestRecord; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* get_PreviewBestRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_GET_PREVIEWBESTRECORD_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnPreviewBestRecordChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnPreviewBestRecordChanged { static constexpr ::std::uintptr_t rva = 0xDBE1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPreviewBestRecordChanged"; using Fn = Fn_add_OnPreviewBestRecordChanged; };
    ::System::Void add_OnPreviewBestRecordChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_ADD_ONPREVIEWBESTRECORDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_ADD_ONPREVIEWBESTRECORDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPreviewBestRecordChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnPreviewBestRecordChanged { static constexpr ::std::uintptr_t rva = 0xDBE15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPreviewBestRecordChanged"; using Fn = Fn_remove_OnPreviewBestRecordChanged; };
    ::System::Void remove_OnPreviewBestRecordChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_REMOVE_ONPREVIEWBESTRECORDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_REMOVE_ONPREVIEWBESTRECORDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBE1740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryGetMemoryConfigTotalRoundCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetMemoryConfigTotalRoundCount { static constexpr ::std::uintptr_t rva = 0xDBE17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMemoryConfigTotalRoundCount"; using Fn = Fn_TryGetMemoryConfigTotalRoundCount; };
    ::Il2CppObject* TryGetMemoryConfigTotalRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETMEMORYCONFIGTOTALROUNDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETMEMORYCONFIGTOTALROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetStoryConfigClearScore = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetStoryConfigClearScore { static constexpr ::std::uintptr_t rva = 0xDBE18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStoryConfigClearScore"; using Fn = Fn_TryGetStoryConfigClearScore; };
    ::Il2CppObject* TryGetStoryConfigClearScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETSTORYCONFIGCLEARSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetStoryConfigFeverBuffIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetStoryConfigFeverBuffIDs { static constexpr ::std::uintptr_t rva = 0xDBE19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStoryConfigFeverBuffIDs"; using Fn = Fn_TryGetStoryConfigFeverBuffIDs; };
    ::Il2CppArray<::System::UInt32>* TryGetStoryConfigFeverBuffIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETSTORYCONFIGFEVERBUFFIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCECHALLENGEVIEWMODEL_TRYGETSTORYCONFIGFEVERBUFFIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceChallengeViewModel) == 0x40, "ChallengeTierceChallengeViewModel size mismatch");
static_assert(offsetof(ChallengeTierceChallengeViewModel, m_ChallengeDataRef_k_u_BackingField) == 0x10, "ChallengeTierceChallengeViewModel.m_ChallengeDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceChallengeViewModel, m_Tierce) == 0x18, "ChallengeTierceChallengeViewModel.m_Tierce offset mismatch");
static_assert(offsetof(ChallengeTierceChallengeViewModel, m_PreviewBestRecordImpl) == 0x20, "ChallengeTierceChallengeViewModel.m_PreviewBestRecordImpl offset mismatch");
static_assert(offsetof(ChallengeTierceChallengeViewModel, m_ChallengeGroupRef_k_u_BackingField) == 0x28, "ChallengeTierceChallengeViewModel.m_ChallengeGroupRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceChallengeViewModel, m_ModelTargets) == 0x30, "ChallengeTierceChallengeViewModel.m_ModelTargets offset mismatch");
static_assert(offsetof(ChallengeTierceChallengeViewModel, m_Targets_k_u_BackingField) == 0x38, "ChallengeTierceChallengeViewModel.m_Targets_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
