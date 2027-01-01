#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FB845C0)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ISDATALOADED_OFFSET UNITYSDK_OFFSET(0x1FB83840)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATA_OFFSET UNITYSDK_OFFSET(0x1FB83880)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_UNLOADDATA_OFFSET UNITYSDK_OFFSET(0x1FB83AB0)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATA_OFFSET_2 UNITYSDK_OFFSET(0x1FB83B40)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET UNITYSDK_OFFSET(0x1FB83BE0)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ADDITEMFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB83C80)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ADDITEM_OFFSET UNITYSDK_OFFSET(0x1FB83E50)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GET_DATADICT_OFFSET UNITYSDK_OFFSET(0x1FB841C0)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ISDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x1FB84240)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1FB842A0)
#define RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GETDATA_OFFSET UNITYSDK_OFFSET(0x1FB84410)

namespace RPG::GameCore {
namespace offsets {
struct SettingDisplayModeExcelTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_AddItemFromBinary_ActionInst = 0x62F0u;
    static constexpr ::std::uint32_t kStatic_s_PathList = 0x62F8u;
    static constexpr ::std::uint32_t kStatic_dataDict_ = 0x6300u;
    static constexpr ::std::uint32_t kStatic_isDataLoaded = 0x3800u;
    static constexpr ::std::uint32_t kStatic_HashIndex = 0x3801u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FB845C0u;
    static constexpr ::std::uintptr_t kRva_IsDataLoaded = 0x1FB83840u;
    static constexpr ::std::uintptr_t kRva_LoadData = 0x1FB83880u;
    static constexpr ::std::uintptr_t kRva_UnloadData = 0x1FB83AB0u;
    static constexpr ::std::uintptr_t kRva_m_LoadData = 0x1FB83B40u;
    static constexpr ::std::uintptr_t kRva_m_LoadDataIncremential = 0x1FB83BE0u;
    static constexpr ::std::uintptr_t kRva_m_AddItemFromBinary = 0x1FB83C80u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0x1FB83E50u;
    static constexpr ::std::uintptr_t kRva_get_dataDict = 0x1FB841C0u;
    static constexpr ::std::uintptr_t kRva_IsDataEmpty = 0x1FB84240u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1FB842A0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1FB84410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SettingDisplayModeExcelTable_TypeDefinitionIndex = 15621u;
#pragma pack(push, 1)
class SettingDisplayModeExcelTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_AddItemFromBinary_ActionInst() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SettingDisplayModeExcelTable_TypeDefinitionIndex, 0x62F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_PathList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(SettingDisplayModeExcelTable_TypeDefinitionIndex, 0x62F8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SettingDisplayModeRow*>** StaticGet_dataDict_() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SettingDisplayModeRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(SettingDisplayModeExcelTable_TypeDefinitionIndex, 0x6300u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isDataLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SettingDisplayModeExcelTable_TypeDefinitionIndex, 0x3800u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_HashIndex() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(SettingDisplayModeExcelTable_TypeDefinitionIndex, 0x3801u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FB845C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsDataLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataLoaded { static constexpr ::std::uintptr_t rva = 0x1FB83840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataLoaded"; using Fn = Fn_IsDataLoaded; };
    static ::System::Boolean IsDataLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ISDATALOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ISDATALOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadData { static constexpr ::std::uintptr_t rva = 0x1FB83880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadData"; using Fn = Fn_LoadData; };
    static ::System::Void LoadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadData { static constexpr ::std::uintptr_t rva = 0x1FB83AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadData"; using Fn = Fn_UnloadData; };
    static ::System::Void UnloadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_UNLOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_UNLOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadData { static constexpr ::std::uintptr_t rva = 0x1FB83B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadData"; using Fn = Fn_m_LoadData; };
    static ::System::Void m_LoadData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATA_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LoadDataIncremential = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_LoadDataIncremential { static constexpr ::std::uintptr_t rva = 0x1FB83BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadDataIncremential"; using Fn = Fn_m_LoadDataIncremential; };
    static ::System::Void m_LoadDataIncremential(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddItemFromBinary = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_m_AddItemFromBinary { static constexpr ::std::uintptr_t rva = 0x1FB83C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItemFromBinary"; using Fn = Fn_m_AddItemFromBinary; };
    static ::System::Void m_AddItemFromBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ADDITEMFROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ADDITEMFROMBINARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(::RPG::GameCore::SettingDisplayModeRow*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0x1FB83E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    static ::System::Void m_AddItem(::RPG::GameCore::SettingDisplayModeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::SettingDisplayModeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ADDITEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_dataDict = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SettingDisplayModeRow*>* (*)(const ::MethodInfo*);
    struct Hook_get_dataDict { static constexpr ::std::uintptr_t rva = 0x1FB841C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dataDict"; using Fn = Fn_get_dataDict; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SettingDisplayModeRow*>* get_dataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GET_DATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SettingDisplayModeRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GET_DATADICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDataEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataEmpty { static constexpr ::std::uintptr_t rva = 0x1FB84240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataEmpty"; using Fn = Fn_IsDataEmpty; };
    static ::System::Boolean IsDataEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ISDATAEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_ISDATAEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1FB842A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    static ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::GameCore::SettingDisplayModeRow* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1FB84410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::GameCore::SettingDisplayModeRow* GetData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SettingDisplayModeRow* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTINGDISPLAYMODEEXCELTABLE_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SettingDisplayModeExcelTable) == 0x10, "SettingDisplayModeExcelTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
