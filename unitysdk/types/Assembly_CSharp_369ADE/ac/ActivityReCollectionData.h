#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD77AE30)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD77AD90)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_ISACTIVATING_OFFSET UNITYSDK_OFFSET(0xD77AE70)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GETCOLLECTIONITEMDATA_OFFSET UNITYSDK_OFFSET(0xD77B170)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SORTLIST_OFFSET UNITYSDK_OFFSET(0xD77B2C0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GETLASTENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD77B650)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_INITDATA_OFFSET UNITYSDK_OFFSET(0xD77B900)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SORTLIST_OFFSET_2 UNITYSDK_OFFSET(0xD77B310)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD77BC00)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD77BC10)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD77BC20)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD77BCA0)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD77BD10)
#define RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0xD77B000)

namespace RPG::Client {
namespace offsets {
struct ActivityReCollectionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64484u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_DataList = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77AE30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD77AD90u;
    static constexpr ::std::uintptr_t kRva_IsActivating = 0xD77AE70u;
    static constexpr ::std::uintptr_t kRva_GetCollectionItemData = 0xD77B170u;
    static constexpr ::std::uintptr_t kRva_SortList = 0xD77B2C0u;
    static constexpr ::std::uintptr_t kRva_GetLastEndTimeStamp = 0xD77B650u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xD77B900u;
    static constexpr ::std::uintptr_t kRva_m_SortList = 0xD77B310u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD77BC00u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD77BC10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD77BC20u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xD77BCA0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD77BD10u;
    static constexpr ::std::uintptr_t kRva_get_DataList = 0xD77B000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityReCollectionData_TypeDefinitionIndex = 64484u;
#pragma pack(push, 1)
class ActivityReCollectionData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityReCollectionData__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ActivityReCollectionData__u_u_c_u_DisplayClass3_0;
    ::RPG::GameCore::ActivityReCollectionConfigRow* m_Row; // 0x10
    ::Il2CppList<::RPG::Client::ActivityReCollectionItemData*>* m_DataList; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityReCollectionData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD77AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityReCollectionData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsActivating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivating { static constexpr ::std::uintptr_t rva = 0xD77AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivating"; using Fn = Fn_IsActivating; };
    ::System::Boolean IsActivating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_ISACTIVATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_ISACTIVATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCollectionItemData = ::RPG::Client::ActivityReCollectionItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCollectionItemData { static constexpr ::std::uintptr_t rva = 0xD77B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollectionItemData"; using Fn = Fn_GetCollectionItemData; };
    ::RPG::Client::ActivityReCollectionItemData* GetCollectionItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GETCOLLECTIONITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityReCollectionItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GETCOLLECTIONITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortList { static constexpr ::std::uintptr_t rva = 0xD77B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortList"; using Fn = Fn_SortList; };
    ::System::Void SortList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SORTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SORTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastEndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD77B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastEndTimeStamp"; using Fn = Fn_GetLastEndTimeStamp; };
    ::System::Int64 GetLastEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GETLASTENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GETLASTENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xD77B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortList { static constexpr ::std::uintptr_t rva = 0xD77B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortList"; using Fn = Fn_m_SortList; };
    ::System::Void m_SortList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SORTLIST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SORTLIST_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD77BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD77BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD77BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD77BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD77BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataList = ::Il2CppList<::RPG::Client::ActivityReCollectionItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataList { static constexpr ::std::uintptr_t rva = 0xD77B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataList"; using Fn = Fn_get_DataList; };
    ::Il2CppList<::RPG::Client::ActivityReCollectionItemData*>* get_DataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_DATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityReCollectionItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRECOLLECTIONDATA_GET_DATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityReCollectionData) == 0x28, "ActivityReCollectionData size mismatch");
static_assert(offsetof(ActivityReCollectionData, m_Row) == 0x10, "ActivityReCollectionData.m_Row offset mismatch");
static_assert(offsetof(ActivityReCollectionData, m_DataList) == 0x18, "ActivityReCollectionData.m_DataList offset mismatch");
static_assert(offsetof(ActivityReCollectionData, m_ID_k_u_BackingField) == 0x20, "ActivityReCollectionData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
