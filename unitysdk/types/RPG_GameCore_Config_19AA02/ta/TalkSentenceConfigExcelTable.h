#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bf/BFOGLEGJOLK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TalkSentenceConfigExcelTable__IndexKey.h"

#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCAFEB0)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ISDATALOADED_OFFSET UNITYSDK_OFFSET(0x1FCAE770)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATA_OFFSET UNITYSDK_OFFSET(0x1FCAE7B0)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_UNLOADDATA_OFFSET UNITYSDK_OFFSET(0x1FCAE960)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADTOROW_OFFSET UNITYSDK_OFFSET(0x1FCAEB50)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_TRYLOADROW_OFFSET UNITYSDK_OFFSET(0x1FCAEE50)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATA_OFFSET_2 UNITYSDK_OFFSET(0x1FCAEAF0)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET UNITYSDK_OFFSET(0x1FCAF2F0)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ADDITEMFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCAF350)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ADDITEM_OFFSET UNITYSDK_OFFSET(0x1FCAF3A0)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETLRUINFO_OFFSET UNITYSDK_OFFSET(0x1FCAF820)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_SETLRUOPERATION_OFFSET UNITYSDK_OFFSET(0x1FCAF8D0)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GET_DATADICT_OFFSET UNITYSDK_OFFSET(0x1FCAF940)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ISDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x1FCAF9C0)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1FCAFA30)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETDATA_OFFSET UNITYSDK_OFFSET(0x1FCAFC80)
#define RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_SETROWDATA_OFFSET UNITYSDK_OFFSET(0x1FCAFD10)

namespace RPG::GameCore {
namespace offsets {
struct TalkSentenceConfigExcelTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_PathList = 0xFC80u;
    static constexpr ::std::uint32_t kStatic_m_AddItemFromBinary_ActionInst = 0xFC88u;
    static constexpr ::std::uint32_t kStatic_LRUCache = 0xFC90u;
    static constexpr ::std::uint32_t kStatic_fullPathList = 0xFC98u;
    static constexpr ::std::uint32_t kStatic_dataDict_ = 0xFCA0u;
    static constexpr ::std::uint32_t kStatic__extDict = 0xFCA8u;
    static constexpr ::std::uint32_t kStatic_srcFileName = 0xFCB0u;
    static constexpr ::std::uint32_t kStatic_headers = 0xFCB8u;
    static constexpr ::std::uint32_t kStatic_IsLoadReverseMap = 0x57F0u;
    static constexpr ::std::uint32_t kStatic_isDataLoaded = 0x57F1u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FCAFEB0u;
    static constexpr ::std::uintptr_t kRva_IsDataLoaded = 0x1FCAE770u;
    static constexpr ::std::uintptr_t kRva_LoadData = 0x1FCAE7B0u;
    static constexpr ::std::uintptr_t kRva_UnloadData = 0x1FCAE960u;
    static constexpr ::std::uintptr_t kRva_LoadToRow = 0x1FCAEB50u;
    static constexpr ::std::uintptr_t kRva_TryLoadRow = 0x1FCAEE50u;
    static constexpr ::std::uintptr_t kRva_m_LoadData = 0x1FCAEAF0u;
    static constexpr ::std::uintptr_t kRva_m_LoadDataIncremential = 0x1FCAF2F0u;
    static constexpr ::std::uintptr_t kRva_m_AddItemFromBinary = 0x1FCAF350u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0x1FCAF3A0u;
    static constexpr ::std::uintptr_t kRva_GetLRUInfo = 0x1FCAF820u;
    static constexpr ::std::uintptr_t kRva_SetLRUOperation = 0x1FCAF8D0u;
    static constexpr ::std::uintptr_t kRva_get_dataDict = 0x1FCAF940u;
    static constexpr ::std::uintptr_t kRva_IsDataEmpty = 0x1FCAF9C0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1FCAFA30u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1FCAFC80u;
    static constexpr ::std::uintptr_t kRva_SetRowData = 0x1FCAFD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkSentenceConfigExcelTable_TypeDefinitionIndex = 15746u;
#pragma pack(push, 1)
class TalkSentenceConfigExcelTable : public ::Il2CppObject {
public:
    using IndexKey = ::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_PathList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0xFC80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_AddItemFromBinary_ActionInst() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0xFC88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LRUCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0xFC90u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_fullPathList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0xFC98u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow*>** StaticGet_dataDict_() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0xFCA0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow*>** StaticGet__extDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0xFCA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_srcFileName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0xFCB0u));
    }
    [[nodiscard]] static ::OFLIAAOJPJC** StaticGet_headers() noexcept {
        return reinterpret_cast<::OFLIAAOJPJC**>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0xFCB8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsLoadReverseMap() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0x57F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isDataLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TalkSentenceConfigExcelTable_TypeDefinitionIndex, 0x57F1u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FCAFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsDataLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataLoaded { static constexpr ::std::uintptr_t rva = 0x1FCAE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataLoaded"; using Fn = Fn_IsDataLoaded; };
    static ::System::Boolean IsDataLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ISDATALOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ISDATALOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadData { static constexpr ::std::uintptr_t rva = 0x1FCAE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadData"; using Fn = Fn_LoadData; };
    static ::System::Void LoadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadData { static constexpr ::std::uintptr_t rva = 0x1FCAE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadData"; using Fn = Fn_UnloadData; };
    static ::System::Void UnloadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_UNLOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_UNLOADDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadToRow = ::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::TalkSentenceConfigRow*, const ::MethodInfo*);
    struct Hook_LoadToRow { static constexpr ::std::uintptr_t rva = 0x1FCAEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadToRow"; using Fn = Fn_LoadToRow; };
    static ::System::Void LoadToRow(::Il2CppObject* a1, ::RPG::GameCore::TalkSentenceConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADTOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::TalkSentenceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADTOROW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryLoadRow = ::System::Boolean (*)(::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow**, const ::MethodInfo*);
    struct Hook_TryLoadRow { static constexpr ::std::uintptr_t rva = 0x1FCAEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadRow"; using Fn = Fn_TryLoadRow; };
    static ::System::Boolean TryLoadRow(::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey a1, ::RPG::GameCore::TalkSentenceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_TRYLOADROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_TRYLOADROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_LoadData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadData { static constexpr ::std::uintptr_t rva = 0x1FCAEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadData"; using Fn = Fn_m_LoadData; };
    static ::System::Void m_LoadData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATA_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LoadDataIncremential = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_LoadDataIncremential { static constexpr ::std::uintptr_t rva = 0x1FCAF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadDataIncremential"; using Fn = Fn_m_LoadDataIncremential; };
    static ::System::Void m_LoadDataIncremential(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_LOADDATAINCREMENTIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddItemFromBinary = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_m_AddItemFromBinary { static constexpr ::std::uintptr_t rva = 0x1FCAF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItemFromBinary"; using Fn = Fn_m_AddItemFromBinary; };
    static ::System::Void m_AddItemFromBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ADDITEMFROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ADDITEMFROMBINARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(::RPG::GameCore::TalkSentenceConfigRow*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0x1FCAF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    static ::System::Void m_AddItem(::RPG::GameCore::TalkSentenceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TalkSentenceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ADDITEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLRUInfo = ::BFOGLEGJOLK (*)(const ::MethodInfo*);
    struct Hook_GetLRUInfo { static constexpr ::std::uintptr_t rva = 0x1FCAF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLRUInfo"; using Fn = Fn_GetLRUInfo; };
    static ::BFOGLEGJOLK GetLRUInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETLRUINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFOGLEGJOLK (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETLRUINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLRUOperation = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetLRUOperation { static constexpr ::std::uintptr_t rva = 0x1FCAF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLRUOperation"; using Fn = Fn_SetLRUOperation; };
    static ::System::Void SetLRUOperation(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_SETLRUOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_SETLRUOPERATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_dataDict = ::Il2CppDictionary<::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow*>* (*)(const ::MethodInfo*);
    struct Hook_get_dataDict { static constexpr ::std::uintptr_t rva = 0x1FCAF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dataDict"; using Fn = Fn_get_dataDict; };
    static ::Il2CppDictionary<::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow*>* get_dataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GET_DATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::TalkSentenceConfigExcelTable__IndexKey, ::RPG::GameCore::TalkSentenceConfigRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GET_DATADICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDataEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDataEmpty { static constexpr ::std::uintptr_t rva = 0x1FCAF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataEmpty"; using Fn = Fn_IsDataEmpty; };
    static ::System::Boolean IsDataEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ISDATAEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_ISDATAEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1FCAFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    static ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::GameCore::TalkSentenceConfigRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1FCAFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::GameCore::TalkSentenceConfigRow* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TalkSentenceConfigRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRowData = ::System::Void (*)(::RPG::GameCore::TalkSentenceConfigRow*, const ::MethodInfo*);
    struct Hook_SetRowData { static constexpr ::std::uintptr_t rva = 0x1FCAFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRowData"; using Fn = Fn_SetRowData; };
    static ::System::Void SetRowData(::RPG::GameCore::TalkSentenceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_SETROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TalkSentenceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGEXCELTABLE_SETROWDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkSentenceConfigExcelTable) == 0x10, "TalkSentenceConfigExcelTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
