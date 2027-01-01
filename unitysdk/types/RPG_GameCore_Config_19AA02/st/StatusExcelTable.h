#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bf/BFOGLEGJOLK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StatusExcelTable__IndexKey.h"

#define RPG_GAMECORE_STATUSEXCELTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC7D160)
#define RPG_GAMECORE_STATUSEXCELTABLE_ISDATALOADED_OFFSET UNITYSDK_OFFSET(0x1FC7B360)
#define RPG_GAMECORE_STATUSEXCELTABLE_LOADDATA_OFFSET UNITYSDK_OFFSET(0x1FC7B3A0)
#define RPG_GAMECORE_STATUSEXCELTABLE_UNLOADDATA_OFFSET UNITYSDK_OFFSET(0x1FC7B550)
#define RPG_GAMECORE_STATUSEXCELTABLE_LOADTOROW_OFFSET UNITYSDK_OFFSET(0x1FC7B740)
#define RPG_GAMECORE_STATUSEXCELTABLE_TRYLOADROW_OFFSET UNITYSDK_OFFSET(0x1FC7BCB0)
#define RPG_GAMECORE_STATUSEXCELTABLE_LOADDATA_OFFSET_2 UNITYSDK_OFFSET(0x1FC7B6E0)
#define RPG_GAMECORE_STATUSEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET UNITYSDK_OFFSET(0x1FC7C3D0)
#define RPG_GAMECORE_STATUSEXCELTABLE_ADDITEMFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC7C430)
#define RPG_GAMECORE_STATUSEXCELTABLE_ADDITEM_OFFSET UNITYSDK_OFFSET(0x1FC7C480)
#define RPG_GAMECORE_STATUSEXCELTABLE_GETLRUINFO_OFFSET UNITYSDK_OFFSET(0x1FC7C900)
#define RPG_GAMECORE_STATUSEXCELTABLE_SETLRUOPERATION_OFFSET UNITYSDK_OFFSET(0x1FC7C9B0)
#define RPG_GAMECORE_STATUSEXCELTABLE_GET_DATADICT_OFFSET UNITYSDK_OFFSET(0x1FC7CA20)
#define RPG_GAMECORE_STATUSEXCELTABLE_ISDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x1FC7CAA0)
#define RPG_GAMECORE_STATUSEXCELTABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1FC7CB10)
#define RPG_GAMECORE_STATUSEXCELTABLE_GETDATA_OFFSET UNITYSDK_OFFSET(0x1FC7CD30)
#define RPG_GAMECORE_STATUSEXCELTABLE_GETBYMODIFIERNAME_OFFSET UNITYSDK_OFFSET(0x1FC7CDC0)
#define RPG_GAMECORE_STATUSEXCELTABLE_UNLOADALL_OFFSET UNITYSDK_OFFSET(0x1FC7D120)

namespace RPG::GameCore {
namespace offsets {
struct StatusExcelTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_dataDict_ = 0xCB10u;
    static constexpr ::std::uint32_t kStatic_LRUCache = 0xCB18u;
    static constexpr ::std::uint32_t kStatic_m_ModifierToStatusMapping = 0xCB20u;
    static constexpr ::std::uint32_t kStatic_srcFileName = 0xCB28u;
    static constexpr ::std::uint32_t kStatic_headers = 0xCB30u;
    static constexpr ::std::uint32_t kStatic_m_AddItemFromBinary_ActionInst = 0xCB38u;
    static constexpr ::std::uint32_t kStatic_fullPathList = 0xCB40u;
    static constexpr ::std::uint32_t kStatic_s_PathList = 0xCB48u;
    static constexpr ::std::uint32_t kStatic_IsLoadReverseMap = 0x4DA0u;
    static constexpr ::std::uint32_t kStatic_isDataLoaded = 0x4DA1u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FC7D160u;
    static constexpr ::std::uintptr_t kRva_IsDataLoaded = 0x1FC7B360u;
    static constexpr ::std::uintptr_t kRva_LoadData = 0x1FC7B3A0u;
    static constexpr ::std::uintptr_t kRva_UnloadData = 0x1FC7B550u;
    static constexpr ::std::uintptr_t kRva_LoadToRow = 0x1FC7B740u;
    static constexpr ::std::uintptr_t kRva_TryLoadRow = 0x1FC7BCB0u;
    static constexpr ::std::uintptr_t kRva_m_LoadData = 0x1FC7B6E0u;
    static constexpr ::std::uintptr_t kRva_m_LoadDataIncremential = 0x1FC7C3D0u;
    static constexpr ::std::uintptr_t kRva_m_AddItemFromBinary = 0x1FC7C430u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0x1FC7C480u;
    static constexpr ::std::uintptr_t kRva_GetLRUInfo = 0x1FC7C900u;
    static constexpr ::std::uintptr_t kRva_SetLRUOperation = 0x1FC7C9B0u;
    static constexpr ::std::uintptr_t kRva_get_dataDict = 0x1FC7CA20u;
    static constexpr ::std::uintptr_t kRva_IsDataEmpty = 0x1FC7CAA0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1FC7CB10u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1FC7CD30u;
    static constexpr ::std::uintptr_t kRva_GetByModifierName = 0x1FC7CDC0u;
    static constexpr ::std::uintptr_t kRva_UnloadAll = 0x1FC7D120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StatusExcelTable_TypeDefinitionIndex = 15707u;
#pragma pack(push, 1)
class StatusExcelTable : public ::Il2CppObject {
public:
    using IndexKey = ::RPG::GameCore::StatusExcelTable__IndexKey;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::StatusExcelTable__IndexKey, ::RPG::GameCore::StatusRow*>** StaticGet_dataDict_() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StatusExcelTable__IndexKey, ::RPG::GameCore::StatusRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0xCB10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LRUCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0xCB18u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::UInt32>** StaticGet_m_ModifierToStatusMapping() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0xCB20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_srcFileName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0xCB28u));
    }
    [[nodiscard]] static ::OFLIAAOJPJC** StaticGet_headers() noexcept {
        return reinterpret_cast<::OFLIAAOJPJC**>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0xCB30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_AddItemFromBinary_ActionInst() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0xCB38u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_fullPathList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0xCB40u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_PathList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0xCB48u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsLoadReverseMap() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0x4DA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isDataLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(StatusExcelTable_TypeDefinitionIndex, 0x4DA1u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FC7D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsDataLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataLoaded { static constexpr ::std::uintptr_t rva = 0x1FC7B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataLoaded"; using Fn = Fn_IsDataLoaded; };
    static ::System::Boolean IsDataLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_ISDATALOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_ISDATALOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadData { static constexpr ::std::uintptr_t rva = 0x1FC7B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadData"; using Fn = Fn_LoadData; };
    static ::System::Void LoadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_LOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_LOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadData { static constexpr ::std::uintptr_t rva = 0x1FC7B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadData"; using Fn = Fn_UnloadData; };
    static ::System::Void UnloadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_UNLOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_UNLOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadToRow = ::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*);
    struct Hook_LoadToRow { static constexpr ::std::uintptr_t rva = 0x1FC7B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadToRow"; using Fn = Fn_LoadToRow; };
    static ::System::Void LoadToRow(::Il2CppObject* a1, ::RPG::GameCore::StatusRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_LOADTOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_LOADTOROW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryLoadRow = ::System::Boolean (*)(::RPG::GameCore::StatusExcelTable__IndexKey, ::RPG::GameCore::StatusRow**, const ::MethodInfo*);
    struct Hook_TryLoadRow { static constexpr ::std::uintptr_t rva = 0x1FC7BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadRow"; using Fn = Fn_TryLoadRow; };
    static ::System::Boolean TryLoadRow(::RPG::GameCore::StatusExcelTable__IndexKey a1, ::RPG::GameCore::StatusRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_TRYLOADROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::StatusExcelTable__IndexKey, ::RPG::GameCore::StatusRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_TRYLOADROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_LoadData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadData { static constexpr ::std::uintptr_t rva = 0x1FC7B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadData"; using Fn = Fn_m_LoadData; };
    static ::System::Void m_LoadData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_LOADDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_LOADDATA_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LoadDataIncremential = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_LoadDataIncremential { static constexpr ::std::uintptr_t rva = 0x1FC7C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadDataIncremential"; using Fn = Fn_m_LoadDataIncremential; };
    static ::System::Void m_LoadDataIncremential(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddItemFromBinary = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_m_AddItemFromBinary { static constexpr ::std::uintptr_t rva = 0x1FC7C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItemFromBinary"; using Fn = Fn_m_AddItemFromBinary; };
    static ::System::Void m_AddItemFromBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_ADDITEMFROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_ADDITEMFROMBINARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(::RPG::GameCore::StatusRow*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0x1FC7C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    static ::System::Void m_AddItem(::RPG::GameCore::StatusRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::StatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_ADDITEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLRUInfo = ::BFOGLEGJOLK (*)(const ::MethodInfo*);
    struct Hook_GetLRUInfo { static constexpr ::std::uintptr_t rva = 0x1FC7C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLRUInfo"; using Fn = Fn_GetLRUInfo; };
    static ::BFOGLEGJOLK GetLRUInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_GETLRUINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFOGLEGJOLK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_GETLRUINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLRUOperation = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetLRUOperation { static constexpr ::std::uintptr_t rva = 0x1FC7C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLRUOperation"; using Fn = Fn_SetLRUOperation; };
    static ::System::Void SetLRUOperation(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_SETLRUOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_SETLRUOPERATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_dataDict = ::Il2CppDictionary<::RPG::GameCore::StatusExcelTable__IndexKey, ::RPG::GameCore::StatusRow*>* (*)(const ::MethodInfo*);
    struct Hook_get_dataDict { static constexpr ::std::uintptr_t rva = 0x1FC7CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dataDict"; using Fn = Fn_get_dataDict; };
    static ::Il2CppDictionary<::RPG::GameCore::StatusExcelTable__IndexKey, ::RPG::GameCore::StatusRow*>* get_dataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_GET_DATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StatusExcelTable__IndexKey, ::RPG::GameCore::StatusRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_GET_DATADICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDataEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataEmpty { static constexpr ::std::uintptr_t rva = 0x1FC7CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataEmpty"; using Fn = Fn_IsDataEmpty; };
    static ::System::Boolean IsDataEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_ISDATAEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_ISDATAEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1FC7CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    static ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::GameCore::StatusRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1FC7CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::GameCore::StatusRow* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StatusRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetByModifierName = ::RPG::GameCore::StatusRow* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetByModifierName { static constexpr ::std::uintptr_t rva = 0x1FC7CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByModifierName"; using Fn = Fn_GetByModifierName; };
    static ::RPG::GameCore::StatusRow* GetByModifierName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_GETBYMODIFIERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StatusRow* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_GETBYMODIFIERNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadAll { static constexpr ::std::uintptr_t rva = 0x1FC7D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAll"; using Fn = Fn_UnloadAll; };
    static ::System::Void UnloadAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATUSEXCELTABLE_UNLOADALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATUSEXCELTABLE_UNLOADALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StatusExcelTable) == 0x10, "StatusExcelTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
