#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnniversaryCollectionGroupType.h"

#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D4F10)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD8D4E80)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_INITPLANEDATA_OFFSET UNITYSDK_OFFSET(0xD8D4F20)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SYNCSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D5250)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GETPANELDATABYID_OFFSET UNITYSDK_OFFSET(0xD8D5770)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_ONACTIVITYOPENED_OFFSET UNITYSDK_OFFSET(0xD8D59F0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_ONACTIVITYENDED_OFFSET UNITYSDK_OFFSET(0xD8D5A50)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xD8D5AB0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xD8D5AC0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD8D5AD0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_TABIDLIST_OFFSET UNITYSDK_OFFSET(0xD8D5150)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD8D5B70)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD8D56C0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xD8D5C10)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xD8D5CA0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_PANELDATADICT_OFFSET UNITYSDK_OFFSET(0xD8D5D00)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SET_PANELDATADICT_OFFSET UNITYSDK_OFFSET(0xD8D5D10)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD8D5B10)

namespace RPG::Client {
namespace offsets {
struct AnniversaryCollectionGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64991u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PanelDataDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GroupType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D4F10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD8D4E80u;
    static constexpr ::std::uintptr_t kRva_m_InitPlaneData = 0xD8D4F20u;
    static constexpr ::std::uintptr_t kRva_SyncSchedule = 0xD8D5250u;
    static constexpr ::std::uintptr_t kRva_GetPanelDataByID = 0xD8D5770u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpened = 0xD8D59F0u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityEnded = 0xD8D5A50u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xD8D5AB0u;
    static constexpr ::std::uintptr_t kRva_set_GroupType = 0xD8D5AC0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD8D5AD0u;
    static constexpr ::std::uintptr_t kRva_get_TabIDList = 0xD8D5150u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD8D5B70u;
    static constexpr ::std::uintptr_t kRva_get_ActivityData = 0xD8D56C0u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xD8D5C10u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xD8D5CA0u;
    static constexpr ::std::uintptr_t kRva_get_PanelDataDict = 0xD8D5D00u;
    static constexpr ::std::uintptr_t kRva_set_PanelDataDict = 0xD8D5D10u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD8D5B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionGroupData_TypeDefinitionIndex = 64991u;
#pragma pack(push, 1)
class AnniversaryCollectionGroupData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::AnniversaryCollectionGroupData__u_u_c_u_DisplayClass3_0;
    ::Il2CppDictionary<::RPG::GameCore::AnniversaryCollectionPanelEnum, ::RPG::Client::AnniversaryCollectionPanelData*>* m_PanelDataDict_k_u_BackingField; // 0x10
    ::RPG::GameCore::AnniversaryCollectionGroupType m_GroupType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AnniversaryCollectionGroupData* (*)(::RPG::GameCore::AnniversaryCollectionGroupType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD8D4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AnniversaryCollectionGroupData* Create(::RPG::GameCore::AnniversaryCollectionGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnniversaryCollectionGroupData* (*)(::RPG::GameCore::AnniversaryCollectionGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitPlaneData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPlaneData { static constexpr ::std::uintptr_t rva = 0xD8D4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPlaneData"; using Fn = Fn_m_InitPlaneData; };
    ::System::Void m_InitPlaneData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_INITPLANEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_INITPLANEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSchedule { static constexpr ::std::uintptr_t rva = 0xD8D5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSchedule"; using Fn = Fn_SyncSchedule; };
    ::System::Void SyncSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SYNCSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SYNCSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPanelDataByID = ::RPG::Client::AnniversaryCollectionPanelData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPanelDataByID { static constexpr ::std::uintptr_t rva = 0xD8D5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanelDataByID"; using Fn = Fn_GetPanelDataByID; };
    ::RPG::Client::AnniversaryCollectionPanelData* GetPanelDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GETPANELDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnniversaryCollectionPanelData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GETPANELDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActivityOpened = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpened { static constexpr ::std::uintptr_t rva = 0xD8D59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityOpened"; using Fn = Fn_m_OnActivityOpened; };
    ::System::Void m_OnActivityOpened(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_ONACTIVITYOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_ONACTIVITYOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActivityEnded = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnActivityEnded { static constexpr ::std::uintptr_t rva = 0xD8D5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityEnded"; using Fn = Fn_m_OnActivityEnded; };
    ::System::Void m_OnActivityEnded(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_ONACTIVITYENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_ONACTIVITYENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::AnniversaryCollectionGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xD8D5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::AnniversaryCollectionGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnniversaryCollectionGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupType = ::System::Void (*)(void*, ::RPG::GameCore::AnniversaryCollectionGroupType, const ::MethodInfo*);
    struct Hook_set_GroupType { static constexpr ::std::uintptr_t rva = 0xD8D5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupType"; using Fn = Fn_set_GroupType; };
    ::System::Void set_GroupType(::RPG::GameCore::AnniversaryCollectionGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SET_GROUPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnniversaryCollectionGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SET_GROUPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD8D5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIDList { static constexpr ::std::uintptr_t rva = 0xD8D5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabIDList"; using Fn = Fn_get_TabIDList; };
    ::Il2CppArray<::System::UInt32>* get_TabIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_TABIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_TABIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD8D5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityData { static constexpr ::std::uintptr_t rva = 0xD8D56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityData"; using Fn = Fn_get_ActivityData; };
    ::RPG::Client::ActivityData* get_ActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xD8D5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xD8D5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PanelDataDict = ::Il2CppDictionary<::RPG::GameCore::AnniversaryCollectionPanelEnum, ::RPG::Client::AnniversaryCollectionPanelData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelDataDict { static constexpr ::std::uintptr_t rva = 0xD8D5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelDataDict"; using Fn = Fn_get_PanelDataDict; };
    ::Il2CppDictionary<::RPG::GameCore::AnniversaryCollectionPanelEnum, ::RPG::Client::AnniversaryCollectionPanelData*>* get_PanelDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_PANELDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AnniversaryCollectionPanelEnum, ::RPG::Client::AnniversaryCollectionPanelData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_PANELDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PanelDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AnniversaryCollectionPanelEnum, ::RPG::Client::AnniversaryCollectionPanelData*>*, const ::MethodInfo*);
    struct Hook_set_PanelDataDict { static constexpr ::std::uintptr_t rva = 0xD8D5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PanelDataDict"; using Fn = Fn_set_PanelDataDict; };
    ::System::Void set_PanelDataDict(::Il2CppDictionary<::RPG::GameCore::AnniversaryCollectionPanelEnum, ::RPG::Client::AnniversaryCollectionPanelData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SET_PANELDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AnniversaryCollectionPanelEnum, ::RPG::Client::AnniversaryCollectionPanelData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_SET_PANELDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::AnniversaryCollectionGroupConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD8D5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::AnniversaryCollectionGroupConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnniversaryCollectionGroupConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONGROUPDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionGroupData) == 0x20, "AnniversaryCollectionGroupData size mismatch");
static_assert(offsetof(AnniversaryCollectionGroupData, m_PanelDataDict_k_u_BackingField) == 0x10, "AnniversaryCollectionGroupData.m_PanelDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryCollectionGroupData, m_GroupType_k_u_BackingField) == 0x18, "AnniversaryCollectionGroupData.m_GroupType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
