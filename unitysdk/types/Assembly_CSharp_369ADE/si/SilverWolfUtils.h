#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SILVERWOLFUTILS_GETCURACTIVITYSTATE_OFFSET UNITYSDK_OFFSET(0xF4ECF90)
#define RPG_CLIENT_SILVERWOLFUTILS_ISUNLOCKMISSIONALLFINISHED_OFFSET UNITYSDK_OFFSET(0xF4ED0C0)
#define RPG_CLIENT_SILVERWOLFUTILS_GETUNLOCKMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF4ED1E0)
#define RPG_CLIENT_SILVERWOLFUTILS_GETPREMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xF4EBE90)
#define RPG_CLIENT_SILVERWOLFUTILS_ISGROUPFINISH_OFFSET UNITYSDK_OFFSET(0xF4ED270)
#define RPG_CLIENT_SILVERWOLFUTILS_ISDECALQUESTFINISH_OFFSET UNITYSDK_OFFSET(0xF4ED310)
#define RPG_CLIENT_SILVERWOLFUTILS_GETLIGHTCONEQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF4ED3F0)
#define RPG_CLIENT_SILVERWOLFUTILS_GETACTIVITYSHOPID_OFFSET UNITYSDK_OFFSET(0xF4ED4C0)
#define RPG_CLIENT_SILVERWOLFUTILS_GETCURRENCYID_OFFSET UNITYSDK_OFFSET(0xF4ED560)
#define RPG_CLIENT_SILVERWOLFUTILS_GETCURRENCYICON_OFFSET UNITYSDK_OFFSET(0xF4ED660)
#define RPG_CLIENT_SILVERWOLFUTILS_GETCOMPANIONREWARDCURRENCYNUM_OFFSET UNITYSDK_OFFSET(0xF4ED770)
#define RPG_CLIENT_SILVERWOLFUTILS_ISINONLYSHOPSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4ED9C0)
#define RPG_CLIENT_SILVERWOLFUTILS_GETCOLLECTIONQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xF4EA520)
#define RPG_CLIENT_SILVERWOLFUTILS_GETTEXTIDBYENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF4EDA60)
#define RPG_CLIENT_SILVERWOLFUTILS_GETGOTOCOMPANIONMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xF4EDB20)

namespace RPG::Client {
namespace offsets {
struct SilverWolfUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetCurActivityState = 0xF4ECF90u;
    static constexpr ::std::uintptr_t kRva_IsUnlockMissionAllFinished = 0xF4ED0C0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockMissionList = 0xF4ED1E0u;
    static constexpr ::std::uintptr_t kRva_GetPremissionIDList = 0xF4EBE90u;
    static constexpr ::std::uintptr_t kRva_IsGroupFinish = 0xF4ED270u;
    static constexpr ::std::uintptr_t kRva_IsDecalQuestFinish = 0xF4ED310u;
    static constexpr ::std::uintptr_t kRva_GetLightConeQuestData = 0xF4ED3F0u;
    static constexpr ::std::uintptr_t kRva_GetActivityShopID = 0xF4ED4C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrencyID = 0xF4ED560u;
    static constexpr ::std::uintptr_t kRva_GetCurrencyIcon = 0xF4ED660u;
    static constexpr ::std::uintptr_t kRva_GetCompanionRewardCurrencyNum = 0xF4ED770u;
    static constexpr ::std::uintptr_t kRva_IsInOnlyShopSchedule = 0xF4ED9C0u;
    static constexpr ::std::uintptr_t kRva_GetCollectionQuestIDList = 0xF4EA520u;
    static constexpr ::std::uintptr_t kRva_GetTextIDByEntranceID = 0xF4EDA60u;
    static constexpr ::std::uintptr_t kRva_GetGotoCompanionMissionIDList = 0xF4EDB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfUtils_TypeDefinitionIndex = 71115u;
#pragma pack(push, 1)
class SilverWolfUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetCurActivityState = ::RPG::Client::SilverWolfState (*)(const ::MethodInfo*);
    struct Hook_GetCurActivityState { static constexpr ::std::uintptr_t rva = 0xF4ECF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurActivityState"; using Fn = Fn_GetCurActivityState; };
    static ::RPG::Client::SilverWolfState GetCurActivityState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETCURACTIVITYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SilverWolfState (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETCURACTIVITYSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsUnlockMissionAllFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsUnlockMissionAllFinished { static constexpr ::std::uintptr_t rva = 0xF4ED0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockMissionAllFinished"; using Fn = Fn_IsUnlockMissionAllFinished; };
    static ::System::Boolean IsUnlockMissionAllFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_ISUNLOCKMISSIONALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_ISUNLOCKMISSIONALLFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUnlockMissionList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetUnlockMissionList { static constexpr ::std::uintptr_t rva = 0xF4ED1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockMissionList"; using Fn = Fn_GetUnlockMissionList; };
    static ::Il2CppList<::System::UInt32>* GetUnlockMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETUNLOCKMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETUNLOCKMISSIONLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPremissionIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetPremissionIDList { static constexpr ::std::uintptr_t rva = 0xF4EBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPremissionIDList"; using Fn = Fn_GetPremissionIDList; };
    static ::Il2CppList<::System::UInt32>* GetPremissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETPREMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETPREMISSIONIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGroupFinish = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupFinish { static constexpr ::std::uintptr_t rva = 0xF4ED270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupFinish"; using Fn = Fn_IsGroupFinish; };
    static ::System::Boolean IsGroupFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_ISGROUPFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_ISGROUPFINISH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDecalQuestFinish = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDecalQuestFinish { static constexpr ::std::uintptr_t rva = 0xF4ED310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDecalQuestFinish"; using Fn = Fn_IsDecalQuestFinish; };
    static ::System::Boolean IsDecalQuestFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_ISDECALQUESTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_ISDECALQUESTFINISH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLightConeQuestData = ::RPG::Client::QuestData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLightConeQuestData { static constexpr ::std::uintptr_t rva = 0xF4ED3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeQuestData"; using Fn = Fn_GetLightConeQuestData; };
    static ::RPG::Client::QuestData* GetLightConeQuestData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETLIGHTCONEQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETLIGHTCONEQUESTDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActivityShopID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActivityShopID { static constexpr ::std::uintptr_t rva = 0xF4ED4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityShopID"; using Fn = Fn_GetActivityShopID; };
    static ::System::UInt32 GetActivityShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETACTIVITYSHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETACTIVITYSHOPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrencyID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrencyID { static constexpr ::std::uintptr_t rva = 0xF4ED560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrencyID"; using Fn = Fn_GetCurrencyID; };
    static ::System::UInt32 GetCurrencyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETCURRENCYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETCURRENCYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrencyIcon = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrencyIcon { static constexpr ::std::uintptr_t rva = 0xF4ED660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrencyIcon"; using Fn = Fn_GetCurrencyIcon; };
    static ::System::String* GetCurrencyIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETCURRENCYICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETCURRENCYICON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCompanionRewardCurrencyNum = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCompanionRewardCurrencyNum { static constexpr ::std::uintptr_t rva = 0xF4ED770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompanionRewardCurrencyNum"; using Fn = Fn_GetCompanionRewardCurrencyNum; };
    static ::System::UInt32 GetCompanionRewardCurrencyNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETCOMPANIONREWARDCURRENCYNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETCOMPANIONREWARDCURRENCYNUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInOnlyShopSchedule = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInOnlyShopSchedule { static constexpr ::std::uintptr_t rva = 0xF4ED9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInOnlyShopSchedule"; using Fn = Fn_IsInOnlyShopSchedule; };
    static ::System::Boolean IsInOnlyShopSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_ISINONLYSHOPSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_ISINONLYSHOPSCHEDULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCollectionQuestIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetCollectionQuestIDList { static constexpr ::std::uintptr_t rva = 0xF4EA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollectionQuestIDList"; using Fn = Fn_GetCollectionQuestIDList; };
    static ::Il2CppList<::System::UInt32>* GetCollectionQuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETCOLLECTIONQUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETCOLLECTIONQUESTIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTextIDByEntranceID = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTextIDByEntranceID { static constexpr ::std::uintptr_t rva = 0xF4EDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextIDByEntranceID"; using Fn = Fn_GetTextIDByEntranceID; };
    static ::RPG::Client::TextID GetTextIDByEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETTEXTIDBYENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETTEXTIDBYENTRANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGotoCompanionMissionIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetGotoCompanionMissionIDList { static constexpr ::std::uintptr_t rva = 0xF4EDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGotoCompanionMissionIDList"; using Fn = Fn_GetGotoCompanionMissionIDList; };
    static ::Il2CppList<::System::UInt32>* GetGotoCompanionMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUTILS_GETGOTOCOMPANIONMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUTILS_GETGOTOCOMPANIONMISSIONIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfUtils) == 0x10, "SilverWolfUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
