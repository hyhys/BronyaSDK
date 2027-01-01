#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTDATA_OFFSET UNITYSDK_OFFSET(0xD791FF0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_CREATECOMMONACTIVITYQUESTREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD7920A0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xD792180)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xD7923D0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xD792560)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDSHOWREDDOT_OFFSET_2 UNITYSDK_OFFSET(0xD7921E0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPSHOWREDDOT_OFFSET_2 UNITYSDK_OFFSET(0xD792430)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABSHOWREDDOT_OFFSET_2 UNITYSDK_OFFSET(0xD7925C0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISQUESTSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xD7926F0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISALLACTIVITYREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD792A10)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISANYACTIVITYREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD792CB0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISQUESTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD792C60)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYREWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0xD792EE0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABGROUPID_OFFSET UNITYSDK_OFFSET(0xD7930A0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABID_OFFSET UNITYSDK_OFFSET(0xD793260)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYREWARDCONFIGROW_OFFSET UNITYSDK_OFFSET(0xD792F40)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABGROUPROW_OFFSET UNITYSDK_OFFSET(0xD793110)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABROW_OFFSET UNITYSDK_OFFSET(0xD7932D0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_GETSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD793390)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDQUESTPASS_OFFSET UNITYSDK_OFFSET(0xD792740)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPQUESTPASS_OFFSET UNITYSDK_OFFSET(0xD792830)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABQUESTPASS_OFFSET UNITYSDK_OFFSET(0xD792920)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_CHECKMULTIIDAND_OFFSET UNITYSDK_OFFSET(0xD7934F0)
#define RPG_CLIENT_ACTIVITYREWARDUTILS_CHECKMULTIIDOR_OFFSET UNITYSDK_OFFSET(0xD793590)

namespace RPG::Client {
namespace offsets {
struct ActivityRewardUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64329u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetQuestData = 0xD791FF0u;
    static constexpr ::std::uintptr_t kRva_CreateCommonActivityQuestRewardData = 0xD7920A0u;
    static constexpr ::std::uintptr_t kRva_IsActivityRewardShowRedDot = 0xD792180u;
    static constexpr ::std::uintptr_t kRva_IsTabGroupShowRedDot = 0xD7923D0u;
    static constexpr ::std::uintptr_t kRva_IsTabShowRedDot = 0xD792560u;
    static constexpr ::std::uintptr_t kRva_IsActivityRewardShowRedDot_2 = 0xD7921E0u;
    static constexpr ::std::uintptr_t kRva_IsTabGroupShowRedDot_2 = 0xD792430u;
    static constexpr ::std::uintptr_t kRva_IsTabShowRedDot_2 = 0xD7925C0u;
    static constexpr ::std::uintptr_t kRva_m_IsQuestShowRedDot = 0xD7926F0u;
    static constexpr ::std::uintptr_t kRva_IsAllActivityRewardTaken = 0xD792A10u;
    static constexpr ::std::uintptr_t kRva_IsAnyActivityRewardTaken = 0xD792CB0u;
    static constexpr ::std::uintptr_t kRva_m_IsQuestRewardTaken = 0xD792C60u;
    static constexpr ::std::uintptr_t kRva_GetQuestIDsByRewardConfigID = 0xD792EE0u;
    static constexpr ::std::uintptr_t kRva_GetQuestIDsByTabGroupID = 0xD7930A0u;
    static constexpr ::std::uintptr_t kRva_GetQuestIDsByTabID = 0xD793260u;
    static constexpr ::std::uintptr_t kRva_GetQuestIDsByRewardConfigRow = 0xD792F40u;
    static constexpr ::std::uintptr_t kRva_GetQuestIDsByTabGroupRow = 0xD793110u;
    static constexpr ::std::uintptr_t kRva_GetQuestIDsByTabRow = 0xD7932D0u;
    static constexpr ::std::uintptr_t kRva_GetScheduleData = 0xD793390u;
    static constexpr ::std::uintptr_t kRva_m_IsActivityRewardQuestPass = 0xD792740u;
    static constexpr ::std::uintptr_t kRva_m_IsTabGroupQuestPass = 0xD792830u;
    static constexpr ::std::uintptr_t kRva_m_IsTabQuestPass = 0xD792920u;
    static constexpr ::std::uintptr_t kRva_m_CheckMultiIDAnd = 0xD7934F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckMultiIDOr = 0xD793590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRewardUtils_TypeDefinitionIndex = 64329u;
#pragma pack(push, 1)
class ActivityRewardUtils : public ::Il2CppObject {
public:
    using MultiIDCheckerFunc = ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc;
    using QuestCheckerFunc = ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc;
    using u_u_O = ::RPG::Client::ActivityRewardUtils__u_u_O;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::ActivityRewardUtils__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::ActivityRewardUtils__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::ActivityRewardUtils__u_u_c_u_DisplayClass21_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetQuestData = ::RPG::Client::QuestData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestData { static constexpr ::std::uintptr_t rva = 0xD791FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestData"; using Fn = Fn_GetQuestData; };
    static ::RPG::Client::QuestData* GetQuestData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateCommonActivityQuestRewardData = ::RPG::Client::IActivityQuestRewardData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateCommonActivityQuestRewardData { static constexpr ::std::uintptr_t rva = 0xD7920A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCommonActivityQuestRewardData"; using Fn = Fn_CreateCommonActivityQuestRewardData; };
    static ::RPG::Client::IActivityQuestRewardData* CreateCommonActivityQuestRewardData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_CREATECOMMONACTIVITYQUESTREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IActivityQuestRewardData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_CREATECOMMONACTIVITYQUESTREWARDDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsActivityRewardShowRedDot = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsActivityRewardShowRedDot { static constexpr ::std::uintptr_t rva = 0xD792180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityRewardShowRedDot"; using Fn = Fn_IsActivityRewardShowRedDot; };
    static ::System::Boolean IsActivityRewardShowRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDSHOWREDDOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTabGroupShowRedDot = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTabGroupShowRedDot { static constexpr ::std::uintptr_t rva = 0xD7923D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabGroupShowRedDot"; using Fn = Fn_IsTabGroupShowRedDot; };
    static ::System::Boolean IsTabGroupShowRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPSHOWREDDOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTabShowRedDot = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTabShowRedDot { static constexpr ::std::uintptr_t rva = 0xD792560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabShowRedDot"; using Fn = Fn_IsTabShowRedDot; };
    static ::System::Boolean IsTabShowRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABSHOWREDDOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsActivityRewardShowRedDot_2 = ::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardConfigRow*, const ::MethodInfo*);
    struct Hook_IsActivityRewardShowRedDot_2 { static constexpr ::std::uintptr_t rva = 0xD7921E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityRewardShowRedDot"; using Fn = Fn_IsActivityRewardShowRedDot_2; };
    static ::System::Boolean IsActivityRewardShowRedDot_2(::RPG::GameCore::ActivityQuestRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDSHOWREDDOT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDSHOWREDDOT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTabGroupShowRedDot_2 = ::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardTabRow*, const ::MethodInfo*);
    struct Hook_IsTabGroupShowRedDot_2 { static constexpr ::std::uintptr_t rva = 0xD792430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabGroupShowRedDot"; using Fn = Fn_IsTabGroupShowRedDot_2; };
    static ::System::Boolean IsTabGroupShowRedDot_2(::RPG::GameCore::ActivityQuestRewardTabRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPSHOWREDDOT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPSHOWREDDOT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTabShowRedDot_2 = ::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardDataRow*, const ::MethodInfo*);
    struct Hook_IsTabShowRedDot_2 { static constexpr ::std::uintptr_t rva = 0xD7925C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabShowRedDot"; using Fn = Fn_IsTabShowRedDot_2; };
    static ::System::Boolean IsTabShowRedDot_2(::RPG::GameCore::ActivityQuestRewardDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABSHOWREDDOT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABSHOWREDDOT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsQuestShowRedDot = ::System::Boolean (*)(::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_IsQuestShowRedDot { static constexpr ::std::uintptr_t rva = 0xD7926F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsQuestShowRedDot"; using Fn = Fn_m_IsQuestShowRedDot; };
    static ::System::Boolean m_IsQuestShowRedDot(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISQUESTSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISQUESTSHOWREDDOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAllActivityRewardTaken = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAllActivityRewardTaken { static constexpr ::std::uintptr_t rva = 0xD792A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllActivityRewardTaken"; using Fn = Fn_IsAllActivityRewardTaken; };
    static ::System::Boolean IsAllActivityRewardTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISALLACTIVITYREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISALLACTIVITYREWARDTAKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAnyActivityRewardTaken = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAnyActivityRewardTaken { static constexpr ::std::uintptr_t rva = 0xD792CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyActivityRewardTaken"; using Fn = Fn_IsAnyActivityRewardTaken; };
    static ::System::Boolean IsAnyActivityRewardTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISANYACTIVITYREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISANYACTIVITYREWARDTAKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsQuestRewardTaken = ::System::Boolean (*)(::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_IsQuestRewardTaken { static constexpr ::std::uintptr_t rva = 0xD792C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsQuestRewardTaken"; using Fn = Fn_m_IsQuestRewardTaken; };
    static ::System::Boolean m_IsQuestRewardTaken(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISQUESTREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISQUESTREWARDTAKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQuestIDsByRewardConfigID = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestIDsByRewardConfigID { static constexpr ::std::uintptr_t rva = 0xD792EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestIDsByRewardConfigID"; using Fn = Fn_GetQuestIDsByRewardConfigID; };
    static ::Il2CppList<::System::UInt32>* GetQuestIDsByRewardConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYREWARDCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYREWARDCONFIGID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQuestIDsByTabGroupID = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestIDsByTabGroupID { static constexpr ::std::uintptr_t rva = 0xD7930A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestIDsByTabGroupID"; using Fn = Fn_GetQuestIDsByTabGroupID; };
    static ::Il2CppList<::System::UInt32>* GetQuestIDsByTabGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABGROUPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQuestIDsByTabID = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestIDsByTabID { static constexpr ::std::uintptr_t rva = 0xD793260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestIDsByTabID"; using Fn = Fn_GetQuestIDsByTabID; };
    static ::Il2CppList<::System::UInt32>* GetQuestIDsByTabID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQuestIDsByRewardConfigRow = ::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::ActivityQuestRewardConfigRow*, const ::MethodInfo*);
    struct Hook_GetQuestIDsByRewardConfigRow { static constexpr ::std::uintptr_t rva = 0xD792F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestIDsByRewardConfigRow"; using Fn = Fn_GetQuestIDsByRewardConfigRow; };
    static ::Il2CppList<::System::UInt32>* GetQuestIDsByRewardConfigRow(::RPG::GameCore::ActivityQuestRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYREWARDCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::ActivityQuestRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYREWARDCONFIGROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQuestIDsByTabGroupRow = ::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::ActivityQuestRewardTabRow*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetQuestIDsByTabGroupRow { static constexpr ::std::uintptr_t rva = 0xD793110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestIDsByTabGroupRow"; using Fn = Fn_GetQuestIDsByTabGroupRow; };
    static ::Il2CppList<::System::UInt32>* GetQuestIDsByTabGroupRow(::RPG::GameCore::ActivityQuestRewardTabRow* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABGROUPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::ActivityQuestRewardTabRow*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABGROUPROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetQuestIDsByTabRow = ::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::ActivityQuestRewardDataRow*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetQuestIDsByTabRow { static constexpr ::std::uintptr_t rva = 0xD7932D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestIDsByTabRow"; using Fn = Fn_GetQuestIDsByTabRow; };
    static ::Il2CppList<::System::UInt32>* GetQuestIDsByTabRow(::RPG::GameCore::ActivityQuestRewardDataRow* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::ActivityQuestRewardDataRow*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_GETQUESTIDSBYTABROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetScheduleData = ::RPG::Client::ScheduleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScheduleData { static constexpr ::std::uintptr_t rva = 0xD793390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleData"; using Fn = Fn_GetScheduleData; };
    static ::RPG::Client::ScheduleData* GetScheduleData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_GETSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_GETSCHEDULEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsActivityRewardQuestPass = ::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardConfigRow*, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc*, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc*, const ::MethodInfo*);
    struct Hook_m_IsActivityRewardQuestPass { static constexpr ::std::uintptr_t rva = 0xD792740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsActivityRewardQuestPass"; using Fn = Fn_m_IsActivityRewardQuestPass; };
    static ::System::Boolean m_IsActivityRewardQuestPass(::RPG::GameCore::ActivityQuestRewardConfigRow* a1, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc* a2, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDQUESTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardConfigRow*, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc*, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISACTIVITYREWARDQUESTPASS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsTabGroupQuestPass = ::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardTabRow*, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc*, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc*, const ::MethodInfo*);
    struct Hook_m_IsTabGroupQuestPass { static constexpr ::std::uintptr_t rva = 0xD792830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTabGroupQuestPass"; using Fn = Fn_m_IsTabGroupQuestPass; };
    static ::System::Boolean m_IsTabGroupQuestPass(::RPG::GameCore::ActivityQuestRewardTabRow* a1, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc* a2, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPQUESTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardTabRow*, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc*, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABGROUPQUESTPASS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsTabQuestPass = ::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardDataRow*, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc*, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc*, const ::MethodInfo*);
    struct Hook_m_IsTabQuestPass { static constexpr ::std::uintptr_t rva = 0xD792920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTabQuestPass"; using Fn = Fn_m_IsTabQuestPass; };
    static ::System::Boolean m_IsTabQuestPass(::RPG::GameCore::ActivityQuestRewardDataRow* a1, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc* a2, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABQUESTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ActivityQuestRewardDataRow*, ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc*, ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_ISTABQUESTPASS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CheckMultiIDAnd = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckMultiIDAnd { static constexpr ::std::uintptr_t rva = 0xD7934F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckMultiIDAnd"; using Fn = Fn_m_CheckMultiIDAnd; };
    static ::System::Boolean m_CheckMultiIDAnd(::Il2CppArray<::System::UInt32>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_CHECKMULTIIDAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_CHECKMULTIIDAND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckMultiIDOr = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckMultiIDOr { static constexpr ::std::uintptr_t rva = 0xD793590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckMultiIDOr"; using Fn = Fn_m_CheckMultiIDOr; };
    static ::System::Boolean m_CheckMultiIDOr(::Il2CppArray<::System::UInt32>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDUTILS_CHECKMULTIIDOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDUTILS_CHECKMULTIIDOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRewardUtils) == 0x10, "ActivityRewardUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
