#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bf/BFOGLEGJOLK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterExcelTable__IndexKey.h"

#define RPG_GAMECORE_MONSTEREXCELTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F978C10)
#define RPG_GAMECORE_MONSTEREXCELTABLE_GETLRUINFO_OFFSET UNITYSDK_OFFSET(0x1F975C70)
#define RPG_GAMECORE_MONSTEREXCELTABLE_SETLRUOPERATION_OFFSET UNITYSDK_OFFSET(0x1F975D20)
#define RPG_GAMECORE_MONSTEREXCELTABLE_GET_DATADICT_OFFSET UNITYSDK_OFFSET(0x1F975D90)
#define RPG_GAMECORE_MONSTEREXCELTABLE_ISDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x1F975FC0)
#define RPG_GAMECORE_MONSTEREXCELTABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F976030)
#define RPG_GAMECORE_MONSTEREXCELTABLE_GETDATA_OFFSET UNITYSDK_OFFSET(0x1F976280)
#define RPG_GAMECORE_MONSTEREXCELTABLE_ISDATALOADED_OFFSET UNITYSDK_OFFSET(0x1F976570)
#define RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATA_OFFSET UNITYSDK_OFFSET(0x1F975E10)
#define RPG_GAMECORE_MONSTEREXCELTABLE_UNLOADDATA_OFFSET UNITYSDK_OFFSET(0x1F9765B0)
#define RPG_GAMECORE_MONSTEREXCELTABLE_LOADTOROW_OFFSET UNITYSDK_OFFSET(0x1F9767A0)
#define RPG_GAMECORE_MONSTEREXCELTABLE_TRYLOADROW_OFFSET UNITYSDK_OFFSET(0x1F976310)
#define RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATA_OFFSET_2 UNITYSDK_OFFSET(0x1F976740)
#define RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATAINCREMENTIAL_OFFSET UNITYSDK_OFFSET(0x1F9785E0)
#define RPG_GAMECORE_MONSTEREXCELTABLE_ADDITEMFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F978640)
#define RPG_GAMECORE_MONSTEREXCELTABLE_ADDITEM_OFFSET UNITYSDK_OFFSET(0x1F978690)
#define RPG_GAMECORE_MONSTEREXCELTABLE_GETMONSTERRANK_OFFSET UNITYSDK_OFFSET(0x1F978B10)
#define RPG_GAMECORE_MONSTEREXCELTABLE_GETMONSTERUNIQUEID_OFFSET UNITYSDK_OFFSET(0x1F978BE0)

namespace RPG::GameCore {
namespace offsets {
struct MonsterExcelTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14703u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_fullPathList = 0x324F0u;
    static constexpr ::std::uint32_t kStatic_s_PathList = 0x324F8u;
    static constexpr ::std::uint32_t kStatic_LRUCache = 0x32500u;
    static constexpr ::std::uint32_t kStatic_srcFileName = 0x32508u;
    static constexpr ::std::uint32_t kStatic_headers = 0x32510u;
    static constexpr ::std::uint32_t kStatic_dataDict_ = 0x32518u;
    static constexpr ::std::uint32_t kStatic_m_AddItemFromBinary_ActionInst = 0x32520u;
    static constexpr ::std::uint32_t kStatic_IsLoadReverseMap = 0x9D10u;
    static constexpr ::std::uint32_t kStatic_isDataLoaded = 0x9D11u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F978C10u;
    static constexpr ::std::uintptr_t kRva_GetLRUInfo = 0x1F975C70u;
    static constexpr ::std::uintptr_t kRva_SetLRUOperation = 0x1F975D20u;
    static constexpr ::std::uintptr_t kRva_get_dataDict = 0x1F975D90u;
    static constexpr ::std::uintptr_t kRva_IsDataEmpty = 0x1F975FC0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1F976030u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1F976280u;
    static constexpr ::std::uintptr_t kRva_IsDataLoaded = 0x1F976570u;
    static constexpr ::std::uintptr_t kRva_LoadData = 0x1F975E10u;
    static constexpr ::std::uintptr_t kRva_UnloadData = 0x1F9765B0u;
    static constexpr ::std::uintptr_t kRva_LoadToRow = 0x1F9767A0u;
    static constexpr ::std::uintptr_t kRva_TryLoadRow = 0x1F976310u;
    static constexpr ::std::uintptr_t kRva_m_LoadData = 0x1F976740u;
    static constexpr ::std::uintptr_t kRva_m_LoadDataIncremential = 0x1F9785E0u;
    static constexpr ::std::uintptr_t kRva_m_AddItemFromBinary = 0x1F978640u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0x1F978690u;
    static constexpr ::std::uintptr_t kRva_GetMonsterRank = 0x1F978B10u;
    static constexpr ::std::uintptr_t kRva_GetMonsterUniqueID = 0x1F978BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterExcelTable_TypeDefinitionIndex = 14703u;
#pragma pack(push, 1)
class MonsterExcelTable : public ::Il2CppObject {
public:
    using IndexKey = ::RPG::GameCore::MonsterExcelTable__IndexKey;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_fullPathList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x324F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_PathList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x324F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LRUCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x32500u));
    }
    [[nodiscard]] static ::System::String** StaticGet_srcFileName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x32508u));
    }
    [[nodiscard]] static ::OFLIAAOJPJC** StaticGet_headers() noexcept {
        return reinterpret_cast<::OFLIAAOJPJC**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x32510u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::MonsterExcelTable__IndexKey, ::RPG::GameCore::MonsterRow*>** StaticGet_dataDict_() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::MonsterExcelTable__IndexKey, ::RPG::GameCore::MonsterRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x32518u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_AddItemFromBinary_ActionInst() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x32520u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsLoadReverseMap() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x9D10u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isDataLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterExcelTable_TypeDefinitionIndex, 0x9D11u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F978C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLRUInfo = ::BFOGLEGJOLK (*)(const ::MethodInfo*);
    struct Hook_GetLRUInfo { static constexpr ::std::uintptr_t rva = 0x1F975C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLRUInfo"; using Fn = Fn_GetLRUInfo; };
    static ::BFOGLEGJOLK GetLRUInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_GETLRUINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFOGLEGJOLK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_GETLRUINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLRUOperation = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetLRUOperation { static constexpr ::std::uintptr_t rva = 0x1F975D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLRUOperation"; using Fn = Fn_SetLRUOperation; };
    static ::System::Void SetLRUOperation(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_SETLRUOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_SETLRUOPERATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_dataDict = ::Il2CppDictionary<::RPG::GameCore::MonsterExcelTable__IndexKey, ::RPG::GameCore::MonsterRow*>* (*)(const ::MethodInfo*);
    struct Hook_get_dataDict { static constexpr ::std::uintptr_t rva = 0x1F975D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dataDict"; using Fn = Fn_get_dataDict; };
    static ::Il2CppDictionary<::RPG::GameCore::MonsterExcelTable__IndexKey, ::RPG::GameCore::MonsterRow*>* get_dataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_GET_DATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::MonsterExcelTable__IndexKey, ::RPG::GameCore::MonsterRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_GET_DATADICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDataEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataEmpty { static constexpr ::std::uintptr_t rva = 0x1F975FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataEmpty"; using Fn = Fn_IsDataEmpty; };
    static ::System::Boolean IsDataEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_ISDATAEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_ISDATAEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1F976030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    static ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::GameCore::MonsterRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1F976280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::GameCore::MonsterRow* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDataLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataLoaded { static constexpr ::std::uintptr_t rva = 0x1F976570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataLoaded"; using Fn = Fn_IsDataLoaded; };
    static ::System::Boolean IsDataLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_ISDATALOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_ISDATALOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadData { static constexpr ::std::uintptr_t rva = 0x1F975E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadData"; using Fn = Fn_LoadData; };
    static ::System::Void LoadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadData { static constexpr ::std::uintptr_t rva = 0x1F9765B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadData"; using Fn = Fn_UnloadData; };
    static ::System::Void UnloadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_UNLOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_UNLOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadToRow = ::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::MonsterRow*, const ::MethodInfo*);
    struct Hook_LoadToRow { static constexpr ::std::uintptr_t rva = 0x1F9767A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadToRow"; using Fn = Fn_LoadToRow; };
    static ::System::Void LoadToRow(::Il2CppObject* a1, ::RPG::GameCore::MonsterRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_LOADTOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::MonsterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_LOADTOROW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryLoadRow = ::System::Boolean (*)(::RPG::GameCore::MonsterExcelTable__IndexKey, ::RPG::GameCore::MonsterRow**, const ::MethodInfo*);
    struct Hook_TryLoadRow { static constexpr ::std::uintptr_t rva = 0x1F976310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadRow"; using Fn = Fn_TryLoadRow; };
    static ::System::Boolean TryLoadRow(::RPG::GameCore::MonsterExcelTable__IndexKey a1, ::RPG::GameCore::MonsterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_TRYLOADROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MonsterExcelTable__IndexKey, ::RPG::GameCore::MonsterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_TRYLOADROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_LoadData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadData { static constexpr ::std::uintptr_t rva = 0x1F976740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadData"; using Fn = Fn_m_LoadData; };
    static ::System::Void m_LoadData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATA_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LoadDataIncremential = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_LoadDataIncremential { static constexpr ::std::uintptr_t rva = 0x1F9785E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadDataIncremential"; using Fn = Fn_m_LoadDataIncremential; };
    static ::System::Void m_LoadDataIncremential(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATAINCREMENTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_LOADDATAINCREMENTIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddItemFromBinary = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_m_AddItemFromBinary { static constexpr ::std::uintptr_t rva = 0x1F978640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItemFromBinary"; using Fn = Fn_m_AddItemFromBinary; };
    static ::System::Void m_AddItemFromBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_ADDITEMFROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_ADDITEMFROMBINARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(::RPG::GameCore::MonsterRow*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0x1F978690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    static ::System::Void m_AddItem(::RPG::GameCore::MonsterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::MonsterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_ADDITEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonsterRank = ::RPG::GameCore::MonsterRank (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterRank { static constexpr ::std::uintptr_t rva = 0x1F978B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterRank"; using Fn = Fn_GetMonsterRank; };
    static ::RPG::GameCore::MonsterRank GetMonsterRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_GETMONSTERRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRank (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_GETMONSTERRANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonsterUniqueID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterUniqueID { static constexpr ::std::uintptr_t rva = 0x1F978BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterUniqueID"; using Fn = Fn_GetMonsterUniqueID; };
    static ::System::UInt32 GetMonsterUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTEREXCELTABLE_GETMONSTERUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTEREXCELTABLE_GETMONSTERUNIQUEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterExcelTable) == 0x10, "MonsterExcelTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
