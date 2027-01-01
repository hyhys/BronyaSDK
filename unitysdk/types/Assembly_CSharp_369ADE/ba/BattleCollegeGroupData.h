#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA192E0)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA19320)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_ADDBATTLECOLLEGEDATA_OFFSET UNITYSDK_OFFSET(0xDA193C0)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDA19470)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDA194B0)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDA194C0)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDA194D0)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDA194E0)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_BATTLECOLLEGEDATALIST_OFFSET UNITYSDK_OFFSET(0xDA194F0)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_BATTLECOLLEGEDATALIST_OFFSET UNITYSDK_OFFSET(0xDA19500)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xDA19510)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xDA19560)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDA19660)
#define RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ISADVANCED_OFFSET UNITYSDK_OFFSET(0xDA196F0)

namespace RPG::Client {
namespace offsets {
struct BattleCollegeGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65495u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleCollegeDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA192E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA19320u;
    static constexpr ::std::uintptr_t kRva_AddBattleCollegeData = 0xDA193C0u;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xDA19470u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDA194B0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDA194C0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDA194D0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDA194E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleCollegeDataList = 0xDA194F0u;
    static constexpr ::std::uintptr_t kRva_set_BattleCollegeDataList = 0xDA19500u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xDA19510u;
    static constexpr ::std::uintptr_t kRva_get_FinishCount = 0xDA19560u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xDA19660u;
    static constexpr ::std::uintptr_t kRva_get_IsAdvanced = 0xDA196F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeGroupData_TypeDefinitionIndex = 65495u;
#pragma pack(push, 1)
class BattleCollegeGroupData : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleCollegeTypeGroupConfigRow* m_Row_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::BattleCollegeData*>* m_BattleCollegeDataList_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA192E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleCollegeGroupData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA19320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleCollegeGroupData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeGroupData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddBattleCollegeData = ::System::Void (*)(void*, ::RPG::Client::BattleCollegeData*, const ::MethodInfo*);
    struct Hook_AddBattleCollegeData { static constexpr ::std::uintptr_t rva = 0xDA193C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBattleCollegeData"; using Fn = Fn_AddBattleCollegeData; };
    ::System::Void AddBattleCollegeData(::RPG::Client::BattleCollegeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_ADDBATTLECOLLEGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleCollegeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_ADDBATTLECOLLEGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDA19470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    ::System::Boolean IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDA194B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDA194C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::BattleCollegeTypeGroupConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDA194D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::BattleCollegeTypeGroupConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleCollegeTypeGroupConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::BattleCollegeTypeGroupConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDA194E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::BattleCollegeTypeGroupConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCollegeTypeGroupConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleCollegeDataList = ::Il2CppList<::RPG::Client::BattleCollegeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleCollegeDataList { static constexpr ::std::uintptr_t rva = 0xDA194F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleCollegeDataList"; using Fn = Fn_get_BattleCollegeDataList; };
    ::Il2CppList<::RPG::Client::BattleCollegeData*>* get_BattleCollegeDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_BATTLECOLLEGEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleCollegeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_BATTLECOLLEGEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleCollegeDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BattleCollegeData*>*, const ::MethodInfo*);
    struct Hook_set_BattleCollegeDataList { static constexpr ::std::uintptr_t rva = 0xDA19500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleCollegeDataList"; using Fn = Fn_set_BattleCollegeDataList; };
    ::System::Void set_BattleCollegeDataList(::Il2CppList<::RPG::Client::BattleCollegeData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_BATTLECOLLEGEDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BattleCollegeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_SET_BATTLECOLLEGEDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xDA19510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::Int32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCount { static constexpr ::std::uintptr_t rva = 0xDA19560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishCount"; using Fn = Fn_get_FinishCount; };
    ::System::Int32 get_FinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_FINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_FINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xDA19660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAdvanced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAdvanced { static constexpr ::std::uintptr_t rva = 0xDA196F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAdvanced"; using Fn = Fn_get_IsAdvanced; };
    ::System::Boolean get_IsAdvanced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ISADVANCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEGROUPDATA_GET_ISADVANCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeGroupData) == 0x28, "BattleCollegeGroupData size mismatch");
static_assert(offsetof(BattleCollegeGroupData, m_Row_k_u_BackingField) == 0x10, "BattleCollegeGroupData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeGroupData, m_BattleCollegeDataList_k_u_BackingField) == 0x18, "BattleCollegeGroupData.m_BattleCollegeDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeGroupData, m_ID_k_u_BackingField) == 0x20, "BattleCollegeGroupData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
