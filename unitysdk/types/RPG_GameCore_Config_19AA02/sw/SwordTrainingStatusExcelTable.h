#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCA7AE0)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GET_DATADICT_OFFSET UNITYSDK_OFFSET(0x1FCA6C70)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ISDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x1FCA6F20)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1FCA6F80)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GETDATA_OFFSET UNITYSDK_OFFSET(0x1FCA70F0)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ISDATALOADED_OFFSET UNITYSDK_OFFSET(0x1FCA7280)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATA_OFFSET UNITYSDK_OFFSET(0x1FCA6CF0)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_UNLOADDATA_OFFSET UNITYSDK_OFFSET(0x1FCA72C0)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATA_OFFSET_2 UNITYSDK_OFFSET(0x1FCA7350)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET UNITYSDK_OFFSET(0x1FCA73F0)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ADDITEMFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA7490)
#define RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ADDITEM_OFFSET UNITYSDK_OFFSET(0x1FCA7770)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingStatusExcelTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12861u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_AddItemFromBinary_ActionInst = 0xF270u;
    static constexpr ::std::uint32_t kStatic_s_PathList = 0xF278u;
    static constexpr ::std::uint32_t kStatic_dataDict_ = 0xF280u;
    static constexpr ::std::uint32_t kStatic_HashIndex = 0x5630u;
    static constexpr ::std::uint32_t kStatic_isDataLoaded = 0x5631u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FCA7AE0u;
    static constexpr ::std::uintptr_t kRva_get_dataDict = 0x1FCA6C70u;
    static constexpr ::std::uintptr_t kRva_IsDataEmpty = 0x1FCA6F20u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1FCA6F80u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1FCA70F0u;
    static constexpr ::std::uintptr_t kRva_IsDataLoaded = 0x1FCA7280u;
    static constexpr ::std::uintptr_t kRva_LoadData = 0x1FCA6CF0u;
    static constexpr ::std::uintptr_t kRva_UnloadData = 0x1FCA72C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadData = 0x1FCA7350u;
    static constexpr ::std::uintptr_t kRva_m_LoadDataIncremential = 0x1FCA73F0u;
    static constexpr ::std::uintptr_t kRva_m_AddItemFromBinary = 0x1FCA7490u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0x1FCA7770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStatusExcelTable_TypeDefinitionIndex = 12861u;
#pragma pack(push, 1)
class SwordTrainingStatusExcelTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_AddItemFromBinary_ActionInst() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingStatusExcelTable_TypeDefinitionIndex, 0xF270u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_PathList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingStatusExcelTable_TypeDefinitionIndex, 0xF278u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SwordTrainingStatusRow*>** StaticGet_dataDict_() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SwordTrainingStatusRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingStatusExcelTable_TypeDefinitionIndex, 0xF280u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_HashIndex() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingStatusExcelTable_TypeDefinitionIndex, 0x5630u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isDataLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingStatusExcelTable_TypeDefinitionIndex, 0x5631u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FCA7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_dataDict = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SwordTrainingStatusRow*>* (*)(const ::MethodInfo*);
    struct Hook_get_dataDict { static constexpr ::std::uintptr_t rva = 0x1FCA6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dataDict"; using Fn = Fn_get_dataDict; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SwordTrainingStatusRow*>* get_dataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GET_DATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SwordTrainingStatusRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GET_DATADICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDataEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataEmpty { static constexpr ::std::uintptr_t rva = 0x1FCA6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataEmpty"; using Fn = Fn_IsDataEmpty; };
    static ::System::Boolean IsDataEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ISDATAEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ISDATAEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1FCA6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    static ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::GameCore::SwordTrainingStatusRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1FCA70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::GameCore::SwordTrainingStatusRow* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingStatusRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDataLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataLoaded { static constexpr ::std::uintptr_t rva = 0x1FCA7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataLoaded"; using Fn = Fn_IsDataLoaded; };
    static ::System::Boolean IsDataLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ISDATALOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ISDATALOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadData { static constexpr ::std::uintptr_t rva = 0x1FCA6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadData"; using Fn = Fn_LoadData; };
    static ::System::Void LoadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadData { static constexpr ::std::uintptr_t rva = 0x1FCA72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadData"; using Fn = Fn_UnloadData; };
    static ::System::Void UnloadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_UNLOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_UNLOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadData { static constexpr ::std::uintptr_t rva = 0x1FCA7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadData"; using Fn = Fn_m_LoadData; };
    static ::System::Void m_LoadData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATA_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LoadDataIncremential = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_LoadDataIncremential { static constexpr ::std::uintptr_t rva = 0x1FCA73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadDataIncremential"; using Fn = Fn_m_LoadDataIncremential; };
    static ::System::Void m_LoadDataIncremential(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddItemFromBinary = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_m_AddItemFromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItemFromBinary"; using Fn = Fn_m_AddItemFromBinary; };
    static ::System::Void m_AddItemFromBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ADDITEMFROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ADDITEMFROMBINARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(::RPG::GameCore::SwordTrainingStatusRow*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0x1FCA7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    static ::System::Void m_AddItem(::RPG::GameCore::SwordTrainingStatusRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::SwordTrainingStatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSEXCELTABLE_ADDITEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStatusExcelTable) == 0x10, "SwordTrainingStatusExcelTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
