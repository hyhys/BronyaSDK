#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bf/BFOGLEGJOLK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TextmapExcelTable__IndexKey.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TEXTMAPEXCELTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCDD320)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_ISDATALOADED_OFFSET UNITYSDK_OFFSET(0x1FCDB720)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_UNLOADDATA_OFFSET UNITYSDK_OFFSET(0x1FCDB760)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADTOROW_OFFSET UNITYSDK_OFFSET(0x1FCDB8F0)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_TRYLOADROW_OFFSET UNITYSDK_OFFSET(0x1FCDBC70)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATA_OFFSET UNITYSDK_OFFSET(0x1FCDC180)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET UNITYSDK_OFFSET(0x1FCDC1E0)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_ADDITEMFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCDC250)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_ADDITEM_OFFSET UNITYSDK_OFFSET(0x1FCDC2A0)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_GETLRUINFO_OFFSET UNITYSDK_OFFSET(0x1FCDC4C0)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_SETLRUOPERATION_OFFSET UNITYSDK_OFFSET(0x1FCDC540)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_ISREVERSEMAPEMPTY_OFFSET UNITYSDK_OFFSET(0x1FCDC5B0)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_GET_DATADICT_OFFSET UNITYSDK_OFFSET(0x1FCDC5C0)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_ISDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x1FCDC6E0)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1FCDC750)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_GETDATA_OFFSET UNITYSDK_OFFSET(0x1FCDC9E0)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATA_OFFSET_2 UNITYSDK_OFFSET(0x1FCDC640)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_GETLANGUAGE_OFFSET UNITYSDK_OFFSET(0x1FCDCD90)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADSTARTUPDATAIMPL_OFFSET UNITYSDK_OFFSET(0x1FCDCA90)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADFULLDATAIMPL_OFFSET UNITYSDK_OFFSET(0x1FCDCC10)
#define RPG_GAMECORE_TEXTMAPEXCELTABLE_UNLOADPREVTEXTMAP_OFFSET UNITYSDK_OFFSET(0x1FCDCDF0)

namespace RPG::GameCore {
namespace offsets {
struct TextmapExcelTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_fullPath = 0x132C0u;
    static constexpr ::std::uint32_t kStatic_headers = 0x132C8u;
    static constexpr ::std::uint32_t kStatic_UnloadTextmapData = 0x132D0u;
    static constexpr ::std::uint32_t kStatic_GetCurrentLanguage = 0x132D8u;
    static constexpr ::std::uint32_t kStatic_prevSrcFileName = 0x132E0u;
    static constexpr ::std::uint32_t kStatic_m_AddItemFromBinary_ActionInst = 0x132E8u;
    static constexpr ::std::uint32_t kStatic_LRUCache = 0x132F0u;
    static constexpr ::std::uint32_t kStatic_dataDict_ = 0x132F8u;
    static constexpr ::std::uint32_t kStatic_srcFileName = 0x13300u;
    static constexpr ::std::uint32_t kStatic_IsLoadReverseMap = 0x5FD0u;
    static constexpr ::std::uint32_t kStatic_isDataLoaded = 0x5FD1u;
    static constexpr ::std::uint32_t kStatic_IsInStartup = 0x5FD2u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FCDD320u;
    static constexpr ::std::uintptr_t kRva_IsDataLoaded = 0x1FCDB720u;
    static constexpr ::std::uintptr_t kRva_UnloadData = 0x1FCDB760u;
    static constexpr ::std::uintptr_t kRva_LoadToRow = 0x1FCDB8F0u;
    static constexpr ::std::uintptr_t kRva_TryLoadRow = 0x1FCDBC70u;
    static constexpr ::std::uintptr_t kRva_m_LoadData = 0x1FCDC180u;
    static constexpr ::std::uintptr_t kRva_m_LoadDataIncremential = 0x1FCDC1E0u;
    static constexpr ::std::uintptr_t kRva_m_AddItemFromBinary = 0x1FCDC250u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0x1FCDC2A0u;
    static constexpr ::std::uintptr_t kRva_GetLRUInfo = 0x1FCDC4C0u;
    static constexpr ::std::uintptr_t kRva_SetLRUOperation = 0x1FCDC540u;
    static constexpr ::std::uintptr_t kRva_IsReverseMapEmpty = 0x1FCDC5B0u;
    static constexpr ::std::uintptr_t kRva_get_dataDict = 0x1FCDC5C0u;
    static constexpr ::std::uintptr_t kRva_IsDataEmpty = 0x1FCDC6E0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1FCDC750u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1FCDC9E0u;
    static constexpr ::std::uintptr_t kRva_LoadData = 0x1FCDC640u;
    static constexpr ::std::uintptr_t kRva_GetLanguage = 0x1FCDCD90u;
    static constexpr ::std::uintptr_t kRva_m_LoadStartupDataImpl = 0x1FCDCA90u;
    static constexpr ::std::uintptr_t kRva_m_LoadFullDataImpl = 0x1FCDCC10u;
    static constexpr ::std::uintptr_t kRva_m_UnloadPrevTextmap = 0x1FCDCDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextmapExcelTable_TypeDefinitionIndex = 15819u;
#pragma pack(push, 1)
class TextmapExcelTable : public ::Il2CppObject {
public:
    using IndexKey = ::RPG::GameCore::TextmapExcelTable__IndexKey;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_fullPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x132C0u));
    }
    [[nodiscard]] static ::POGMNKLPKGM** StaticGet_headers() noexcept {
        return reinterpret_cast<::POGMNKLPKGM**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x132C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_UnloadTextmapData() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x132D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetCurrentLanguage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x132D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_prevSrcFileName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x132E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_AddItemFromBinary_ActionInst() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x132E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LRUCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x132F0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::TextmapExcelTable__IndexKey, ::RPG::GameCore::TextmapRow*>** StaticGet_dataDict_() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::TextmapExcelTable__IndexKey, ::RPG::GameCore::TextmapRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x132F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_srcFileName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x13300u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsLoadReverseMap() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x5FD0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isDataLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x5FD1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsInStartup() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TextmapExcelTable_TypeDefinitionIndex, 0x5FD2u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FCDD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsDataLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataLoaded { static constexpr ::std::uintptr_t rva = 0x1FCDB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataLoaded"; using Fn = Fn_IsDataLoaded; };
    static ::System::Boolean IsDataLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_ISDATALOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_ISDATALOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UnloadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadData { static constexpr ::std::uintptr_t rva = 0x1FCDB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadData"; using Fn = Fn_UnloadData; };
    static ::System::Void UnloadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_UNLOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_UNLOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadToRow = ::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::TextmapRow*, const ::MethodInfo*);
    struct Hook_LoadToRow { static constexpr ::std::uintptr_t rva = 0x1FCDB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadToRow"; using Fn = Fn_LoadToRow; };
    static ::System::Void LoadToRow(::Il2CppObject* a1, ::RPG::GameCore::TextmapRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADTOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::TextmapRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADTOROW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryLoadRow = ::System::Boolean (*)(::RPG::GameCore::TextmapExcelTable__IndexKey, ::RPG::GameCore::TextmapRow**, const ::MethodInfo*);
    struct Hook_TryLoadRow { static constexpr ::std::uintptr_t rva = 0x1FCDBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadRow"; using Fn = Fn_TryLoadRow; };
    static ::System::Boolean TryLoadRow(::RPG::GameCore::TextmapExcelTable__IndexKey a1, ::RPG::GameCore::TextmapRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_TRYLOADROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TextmapExcelTable__IndexKey, ::RPG::GameCore::TextmapRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_TRYLOADROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_LoadData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadData { static constexpr ::std::uintptr_t rva = 0x1FCDC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadData"; using Fn = Fn_m_LoadData; };
    static ::System::Void m_LoadData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LoadDataIncremential = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_LoadDataIncremential { static constexpr ::std::uintptr_t rva = 0x1FCDC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadDataIncremential"; using Fn = Fn_m_LoadDataIncremential; };
    static ::System::Void m_LoadDataIncremential(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddItemFromBinary = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_m_AddItemFromBinary { static constexpr ::std::uintptr_t rva = 0x1FCDC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItemFromBinary"; using Fn = Fn_m_AddItemFromBinary; };
    static ::System::Void m_AddItemFromBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_ADDITEMFROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_ADDITEMFROMBINARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(::RPG::GameCore::TextmapRow*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0x1FCDC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    static ::System::Void m_AddItem(::RPG::GameCore::TextmapRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TextmapRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_ADDITEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLRUInfo = ::BFOGLEGJOLK (*)(const ::MethodInfo*);
    struct Hook_GetLRUInfo { static constexpr ::std::uintptr_t rva = 0x1FCDC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLRUInfo"; using Fn = Fn_GetLRUInfo; };
    static ::BFOGLEGJOLK GetLRUInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_GETLRUINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFOGLEGJOLK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_GETLRUINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLRUOperation = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetLRUOperation { static constexpr ::std::uintptr_t rva = 0x1FCDC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLRUOperation"; using Fn = Fn_SetLRUOperation; };
    static ::System::Void SetLRUOperation(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_SETLRUOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_SETLRUOPERATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsReverseMapEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsReverseMapEmpty { static constexpr ::std::uintptr_t rva = 0x1FCDC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReverseMapEmpty"; using Fn = Fn_IsReverseMapEmpty; };
    static ::System::Boolean IsReverseMapEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_ISREVERSEMAPEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_ISREVERSEMAPEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_dataDict = ::Il2CppDictionary<::RPG::GameCore::TextmapExcelTable__IndexKey, ::RPG::GameCore::TextmapRow*>* (*)(const ::MethodInfo*);
    struct Hook_get_dataDict { static constexpr ::std::uintptr_t rva = 0x1FCDC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dataDict"; using Fn = Fn_get_dataDict; };
    static ::Il2CppDictionary<::RPG::GameCore::TextmapExcelTable__IndexKey, ::RPG::GameCore::TextmapRow*>* get_dataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_GET_DATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::TextmapExcelTable__IndexKey, ::RPG::GameCore::TextmapRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_GET_DATADICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDataEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataEmpty { static constexpr ::std::uintptr_t rva = 0x1FCDC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataEmpty"; using Fn = Fn_IsDataEmpty; };
    static ::System::Boolean IsDataEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_ISDATAEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_ISDATAEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1FCDC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    static ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::GameCore::TextmapRow* (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1FCDC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::GameCore::TextmapRow* GetData(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TextmapRow* (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadData { static constexpr ::std::uintptr_t rva = 0x1FCDC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadData"; using Fn = Fn_LoadData; };
    static ::System::Void LoadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADDATA_OFFSET_2);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLanguage = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetLanguage { static constexpr ::std::uintptr_t rva = 0x1FCDCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLanguage"; using Fn = Fn_GetLanguage; };
    static ::System::String* GetLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_GETLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_GETLANGUAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadStartupDataImpl = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadStartupDataImpl { static constexpr ::std::uintptr_t rva = 0x1FCDCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadStartupDataImpl"; using Fn = Fn_m_LoadStartupDataImpl; };
    static ::System::Void m_LoadStartupDataImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADSTARTUPDATAIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADSTARTUPDATAIMPL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadFullDataImpl = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadFullDataImpl { static constexpr ::std::uintptr_t rva = 0x1FCDCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadFullDataImpl"; using Fn = Fn_m_LoadFullDataImpl; };
    static ::System::Void m_LoadFullDataImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADFULLDATAIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_LOADFULLDATAIMPL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_UnloadPrevTextmap = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_UnloadPrevTextmap { static constexpr ::std::uintptr_t rva = 0x1FCDCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadPrevTextmap"; using Fn = Fn_m_UnloadPrevTextmap; };
    static ::System::Void m_UnloadPrevTextmap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTMAPEXCELTABLE_UNLOADPREVTEXTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTMAPEXCELTABLE_UNLOADPREVTEXTMAP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextmapExcelTable) == 0x10, "TextmapExcelTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
