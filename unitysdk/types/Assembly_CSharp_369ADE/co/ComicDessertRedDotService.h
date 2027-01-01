#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE42CE0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_UPGRADEENTRANCEREDDOTNAME_OFFSET UNITYSDK_OFFSET(0xDE45340)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCEREDDOTNAME_OFFSET UNITYSDK_OFFSET(0xDE45390)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCENORMALREDDOTNAME_OFFSET UNITYSDK_OFFSET(0xDE453E0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCENEWREDDOTNAME_OFFSET UNITYSDK_OFFSET(0xDE45450)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDTABREDDOTNAME_OFFSET UNITYSDK_OFFSET(0xDE454C0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDTABGROUPREDDOTNAME_OFFSET UNITYSDK_OFFSET(0xDE45510)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_RESIDENTENTRANCEREDDOTNAME_OFFSET UNITYSDK_OFFSET(0xDE45550)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_ATLASENTRANCEREDDOTNAME_OFFSET UNITYSDK_OFFSET(0xDE455A0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_HASUPGRADEABLEDEVICE_OFFSET UNITYSDK_OFFSET(0xDE455F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GETLIMITEDREWARDID_OFFSET UNITYSDK_OFFSET(0xDE45720)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISLIMITEDINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDE45760)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISLIMITEDENTRANCESEEN_OFFSET UNITYSDK_OFFSET(0xDE457F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_MARKLIMITEDENTRANCESEEN_OFFSET UNITYSDK_OFFSET(0xDE45850)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWLIMITEDNEWDOT_OFFSET UNITYSDK_OFFSET(0xDE458B0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWLIMITEDNORMALDOT_OFFSET UNITYSDK_OFFSET(0xDE45980)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_HASRESIDENTCLAIMABLEREWARD_OFFSET UNITYSDK_OFFSET(0xDE45A60)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWATLASENTRANCEDOT_OFFSET UNITYSDK_OFFSET(0xDE45FF0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISATLASENTRANCECLICKED_OFFSET UNITYSDK_OFFSET(0xDE46080)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_MARKATLASENTRANCECLICKED_OFFSET UNITYSDK_OFFSET(0xDE46540)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISALLCOMICCOLLECTED_OFFSET UNITYSDK_OFFSET(0xDE460E0)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertRedDotService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78387u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpgradeTree = 0x10u;
    static constexpr ::std::size_t kField_m_IllustrationConfigRepository = 0x18u;
    static constexpr ::std::size_t kField_m_IllustrationDomainService = 0x20u;
    static constexpr ::std::size_t kField_m_ProgressService = 0x28u;
    static constexpr ::std::size_t kField_m_FeatureUnlockService = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE42CE0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeEntranceRedDotName = 0xDE45340u;
    static constexpr ::std::uintptr_t kRva_get_LimitedEntranceRedDotName = 0xDE45390u;
    static constexpr ::std::uintptr_t kRva_get_LimitedEntranceNormalRedDotName = 0xDE453E0u;
    static constexpr ::std::uintptr_t kRva_get_LimitedEntranceNewRedDotName = 0xDE45450u;
    static constexpr ::std::uintptr_t kRva_get_LimitedTabRedDotName = 0xDE454C0u;
    static constexpr ::std::uintptr_t kRva_get_LimitedTabGroupRedDotName = 0xDE45510u;
    static constexpr ::std::uintptr_t kRva_get_ResidentEntranceRedDotName = 0xDE45550u;
    static constexpr ::std::uintptr_t kRva_get_AtlasEntranceRedDotName = 0xDE455A0u;
    static constexpr ::std::uintptr_t kRva_HasUpgradeableDevice = 0xDE455F0u;
    static constexpr ::std::uintptr_t kRva_GetLimitedRewardID = 0xDE45720u;
    static constexpr ::std::uintptr_t kRva_IsLimitedInSchedule = 0xDE45760u;
    static constexpr ::std::uintptr_t kRva_IsLimitedEntranceSeen = 0xDE457F0u;
    static constexpr ::std::uintptr_t kRva_MarkLimitedEntranceSeen = 0xDE45850u;
    static constexpr ::std::uintptr_t kRva_ShouldShowLimitedNewDot = 0xDE458B0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowLimitedNormalDot = 0xDE45980u;
    static constexpr ::std::uintptr_t kRva_HasResidentClaimableReward = 0xDE45A60u;
    static constexpr ::std::uintptr_t kRva_ShouldShowAtlasEntranceDot = 0xDE45FF0u;
    static constexpr ::std::uintptr_t kRva_IsAtlasEntranceClicked = 0xDE46080u;
    static constexpr ::std::uintptr_t kRva_MarkAtlasEntranceClicked = 0xDE46540u;
    static constexpr ::std::uintptr_t kRva_IsAllComicCollected = 0xDE460E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertRedDotService_TypeDefinitionIndex = 78387u;
#pragma pack(push, 1)
class ComicDessertRedDotService : public ::Il2CppObject {
public:
    ::CIIBMCPDOEG* m_UpgradeTree; // 0x10
    ::GJIPEHCDIBP* m_IllustrationConfigRepository; // 0x18
    ::NGLADGNHAML* m_IllustrationDomainService; // 0x20
    ::FFOAFCPMFCA* m_ProgressService; // 0x28
    ::DBPPGHHHOCC* m_FeatureUnlockService; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIIBMCPDOEG*, ::FFOAFCPMFCA*, ::DBPPGHHHOCC*, ::GJIPEHCDIBP*, ::NGLADGNHAML*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE42CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIIBMCPDOEG* a1, ::FFOAFCPMFCA* a2, ::DBPPGHHHOCC* a3, ::GJIPEHCDIBP* a4, ::NGLADGNHAML* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIIBMCPDOEG*, ::FFOAFCPMFCA*, ::DBPPGHHHOCC*, ::GJIPEHCDIBP*, ::NGLADGNHAML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_UpgradeEntranceRedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeEntranceRedDotName { static constexpr ::std::uintptr_t rva = 0xDE45340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeEntranceRedDotName"; using Fn = Fn_get_UpgradeEntranceRedDotName; };
    ::System::String* get_UpgradeEntranceRedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_UPGRADEENTRANCEREDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_UPGRADEENTRANCEREDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitedEntranceRedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitedEntranceRedDotName { static constexpr ::std::uintptr_t rva = 0xDE45390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitedEntranceRedDotName"; using Fn = Fn_get_LimitedEntranceRedDotName; };
    ::System::String* get_LimitedEntranceRedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCEREDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCEREDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitedEntranceNormalRedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitedEntranceNormalRedDotName { static constexpr ::std::uintptr_t rva = 0xDE453E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitedEntranceNormalRedDotName"; using Fn = Fn_get_LimitedEntranceNormalRedDotName; };
    ::System::String* get_LimitedEntranceNormalRedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCENORMALREDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCENORMALREDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitedEntranceNewRedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitedEntranceNewRedDotName { static constexpr ::std::uintptr_t rva = 0xDE45450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitedEntranceNewRedDotName"; using Fn = Fn_get_LimitedEntranceNewRedDotName; };
    ::System::String* get_LimitedEntranceNewRedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCENEWREDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDENTRANCENEWREDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitedTabRedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitedTabRedDotName { static constexpr ::std::uintptr_t rva = 0xDE454C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitedTabRedDotName"; using Fn = Fn_get_LimitedTabRedDotName; };
    ::System::String* get_LimitedTabRedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDTABREDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDTABREDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitedTabGroupRedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitedTabGroupRedDotName { static constexpr ::std::uintptr_t rva = 0xDE45510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitedTabGroupRedDotName"; using Fn = Fn_get_LimitedTabGroupRedDotName; };
    ::System::String* get_LimitedTabGroupRedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDTABGROUPREDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_LIMITEDTABGROUPREDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResidentEntranceRedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentEntranceRedDotName { static constexpr ::std::uintptr_t rva = 0xDE45550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentEntranceRedDotName"; using Fn = Fn_get_ResidentEntranceRedDotName; };
    ::System::String* get_ResidentEntranceRedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_RESIDENTENTRANCEREDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_RESIDENTENTRANCEREDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtlasEntranceRedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtlasEntranceRedDotName { static constexpr ::std::uintptr_t rva = 0xDE455A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtlasEntranceRedDotName"; using Fn = Fn_get_AtlasEntranceRedDotName; };
    ::System::String* get_AtlasEntranceRedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_ATLASENTRANCEREDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GET_ATLASENTRANCEREDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUpgradeableDevice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUpgradeableDevice { static constexpr ::std::uintptr_t rva = 0xDE455F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUpgradeableDevice"; using Fn = Fn_HasUpgradeableDevice; };
    ::System::Boolean HasUpgradeableDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_HASUPGRADEABLEDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_HASUPGRADEABLEDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLimitedRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLimitedRewardID { static constexpr ::std::uintptr_t rva = 0xDE45720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLimitedRewardID"; using Fn = Fn_GetLimitedRewardID; };
    ::System::UInt32 GetLimitedRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GETLIMITEDREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_GETLIMITEDREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLimitedInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLimitedInSchedule { static constexpr ::std::uintptr_t rva = 0xDE45760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLimitedInSchedule"; using Fn = Fn_IsLimitedInSchedule; };
    ::System::Boolean IsLimitedInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISLIMITEDINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISLIMITEDINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLimitedEntranceSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLimitedEntranceSeen { static constexpr ::std::uintptr_t rva = 0xDE457F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLimitedEntranceSeen"; using Fn = Fn_IsLimitedEntranceSeen; };
    ::System::Boolean IsLimitedEntranceSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISLIMITEDENTRANCESEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISLIMITEDENTRANCESEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkLimitedEntranceSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkLimitedEntranceSeen { static constexpr ::std::uintptr_t rva = 0xDE45850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkLimitedEntranceSeen"; using Fn = Fn_MarkLimitedEntranceSeen; };
    ::System::Void MarkLimitedEntranceSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_MARKLIMITEDENTRANCESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_MARKLIMITEDENTRANCESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowLimitedNewDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowLimitedNewDot { static constexpr ::std::uintptr_t rva = 0xDE458B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowLimitedNewDot"; using Fn = Fn_ShouldShowLimitedNewDot; };
    ::System::Boolean ShouldShowLimitedNewDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWLIMITEDNEWDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWLIMITEDNEWDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowLimitedNormalDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowLimitedNormalDot { static constexpr ::std::uintptr_t rva = 0xDE45980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowLimitedNormalDot"; using Fn = Fn_ShouldShowLimitedNormalDot; };
    ::System::Boolean ShouldShowLimitedNormalDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWLIMITEDNORMALDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWLIMITEDNORMALDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasResidentClaimableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasResidentClaimableReward { static constexpr ::std::uintptr_t rva = 0xDE45A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasResidentClaimableReward"; using Fn = Fn_HasResidentClaimableReward; };
    ::System::Boolean HasResidentClaimableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_HASRESIDENTCLAIMABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_HASRESIDENTCLAIMABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowAtlasEntranceDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowAtlasEntranceDot { static constexpr ::std::uintptr_t rva = 0xDE45FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowAtlasEntranceDot"; using Fn = Fn_ShouldShowAtlasEntranceDot; };
    ::System::Boolean ShouldShowAtlasEntranceDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWATLASENTRANCEDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_SHOULDSHOWATLASENTRANCEDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAtlasEntranceClicked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAtlasEntranceClicked { static constexpr ::std::uintptr_t rva = 0xDE46080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAtlasEntranceClicked"; using Fn = Fn_IsAtlasEntranceClicked; };
    ::System::Boolean IsAtlasEntranceClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISATLASENTRANCECLICKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISATLASENTRANCECLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAtlasEntranceClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAtlasEntranceClicked { static constexpr ::std::uintptr_t rva = 0xDE46540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAtlasEntranceClicked"; using Fn = Fn_MarkAtlasEntranceClicked; };
    ::System::Void MarkAtlasEntranceClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_MARKATLASENTRANCECLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_MARKATLASENTRANCECLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllComicCollected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllComicCollected { static constexpr ::std::uintptr_t rva = 0xDE460E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllComicCollected"; using Fn = Fn_IsAllComicCollected; };
    ::System::Boolean IsAllComicCollected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISALLCOMICCOLLECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTREDDOTSERVICE_ISALLCOMICCOLLECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertRedDotService) == 0x38, "ComicDessertRedDotService size mismatch");
static_assert(offsetof(ComicDessertRedDotService, m_UpgradeTree) == 0x10, "ComicDessertRedDotService.m_UpgradeTree offset mismatch");
static_assert(offsetof(ComicDessertRedDotService, m_IllustrationConfigRepository) == 0x18, "ComicDessertRedDotService.m_IllustrationConfigRepository offset mismatch");
static_assert(offsetof(ComicDessertRedDotService, m_IllustrationDomainService) == 0x20, "ComicDessertRedDotService.m_IllustrationDomainService offset mismatch");
static_assert(offsetof(ComicDessertRedDotService, m_ProgressService) == 0x28, "ComicDessertRedDotService.m_ProgressService offset mismatch");
static_assert(offsetof(ComicDessertRedDotService, m_FeatureUnlockService) == 0x30, "ComicDessertRedDotService.m_FeatureUnlockService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
