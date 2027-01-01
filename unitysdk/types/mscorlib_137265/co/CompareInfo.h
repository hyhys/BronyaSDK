#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_GLOBALIZATION_COMPAREINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1D8A70)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1DB6C0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOMPAREINFO_OFFSET UNITYSDK_OFFSET(0x1E1D8A90)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E1D8B60)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E1D8B70)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_OFFSET_2 UNITYSDK_OFFSET(0x1E1D8D60)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E1D8DB0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E1D8EB0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1D8F00)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E1D8F80)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET_2 UNITYSDK_OFFSET(0x1E1D9020)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET_3 UNITYSDK_OFFSET(0x1E1D93A0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREORDINAL_OFFSET UNITYSDK_OFFSET(0x1E1D9670)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ISPREFIX_OFFSET UNITYSDK_OFFSET(0x1E1D96C0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ISSUFFIX_OFFSET UNITYSDK_OFFSET(0x1E1D9E30)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1E1DA1E0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x1E1DA8A0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETSORTKEY_OFFSET UNITYSDK_OFFSET(0x1E1DAA90)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEY_OFFSET UNITYSDK_OFFSET(0x1E1DAAA0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E1DAE10)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E1DAF60)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRING_OFFSET UNITYSDK_OFFSET(0x1E1DB050)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E1DB070)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E1DB350)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GET_USEMANAGEDCOLLATION_OFFSET UNITYSDK_OFFSET(0x1E1D9A20)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOLLATOR_OFFSET UNITYSDK_OFFSET(0x1E1D9B50)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEYCORE_OFFSET UNITYSDK_OFFSET(0x1E1DAB70)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_SWITCH_OFFSET UNITYSDK_OFFSET(0x1E1DA4A0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_SWITCH_OFFSET UNITYSDK_OFFSET(0x1E1D9160)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_MANAGED_OFFSET UNITYSDK_OFFSET(0x1E1DB680)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_MANAGED_OFFSET UNITYSDK_OFFSET(0x1E1DB5E0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ASSIGN_SORTKEY_OFFSET UNITYSDK_OFFSET(0x1E1DB420)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E1DB670)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_OFFSET UNITYSDK_OFFSET(0x1E1DB4F0)

namespace System::Globalization {
namespace offsets {
struct CompareInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 737u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortVersion = 0x10u;
    static constexpr ::std::size_t kField_collator = 0x18u;
    static constexpr ::std::size_t kField_m_sortName = 0x20u;
    static constexpr ::std::size_t kField_m_name = 0x28u;
    static constexpr ::std::size_t kField_culture = 0x30u;
    static constexpr ::std::size_t kField_win32LCID = 0x34u;
    static constexpr ::std::uint32_t kStatic_collators = 0xEE70u;
    static constexpr ::std::uint32_t kStatic_managedCollation = 0x55A0u;
    static constexpr ::std::uint32_t kStatic_managedCollationChecked = 0x55A1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1D8A70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1DB6C0u;
    static constexpr ::std::uintptr_t kRva_GetCompareInfo = 0x1E1D8A90u;
    static constexpr ::std::uintptr_t kRva_OnDeserializing = 0x1E1D8B60u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E1D8B70u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized_2 = 0x1E1D8D60u;
    static constexpr ::std::uintptr_t kRva_OnSerializing = 0x1E1D8DB0u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x1E1D8EB0u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E1D8F00u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E1D8F80u;
    static constexpr int kSlot_Compare = 6;
    static constexpr ::std::uintptr_t kRva_Compare_2 = 0x1E1D9020u;
    static constexpr int kSlot_Compare_2 = 7;
    static constexpr ::std::uintptr_t kRva_Compare_3 = 0x1E1D93A0u;
    static constexpr int kSlot_Compare_3 = 8;
    static constexpr ::std::uintptr_t kRva_CompareOrdinal = 0x1E1D9670u;
    static constexpr ::std::uintptr_t kRva_IsPrefix = 0x1E1D96C0u;
    static constexpr int kSlot_IsPrefix = 9;
    static constexpr ::std::uintptr_t kRva_IsSuffix = 0x1E1D9E30u;
    static constexpr int kSlot_IsSuffix = 10;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x1E1DA1E0u;
    static constexpr int kSlot_IndexOf = 11;
    static constexpr ::std::uintptr_t kRva_LastIndexOf = 0x1E1DA8A0u;
    static constexpr int kSlot_LastIndexOf = 12;
    static constexpr ::std::uintptr_t kRva_GetSortKey = 0x1E1DAA90u;
    static constexpr int kSlot_GetSortKey = 13;
    static constexpr ::std::uintptr_t kRva_CreateSortKey = 0x1E1DAAA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E1DAE10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E1DAF60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetHashCodeOfString = 0x1E1DB050u;
    static constexpr ::std::uintptr_t kRva_GetHashCodeOfString_2 = 0x1E1DB070u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E1DB350u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_UseManagedCollation = 0x1E1D9A20u;
    static constexpr ::std::uintptr_t kRva_GetCollator = 0x1E1D9B50u;
    static constexpr ::std::uintptr_t kRva_CreateSortKeyCore = 0x1E1DAB70u;
    static constexpr ::std::uintptr_t kRva_internal_index_switch = 0x1E1DA4A0u;
    static constexpr ::std::uintptr_t kRva_internal_compare_switch = 0x1E1D9160u;
    static constexpr ::std::uintptr_t kRva_internal_compare_managed = 0x1E1DB680u;
    static constexpr ::std::uintptr_t kRva_internal_index_managed = 0x1E1DB5E0u;
    static constexpr ::std::uintptr_t kRva_assign_sortkey = 0x1E1DB420u;
    static constexpr ::std::uintptr_t kRva_internal_compare = 0x1E1DB670u;
    static constexpr ::std::uintptr_t kRva_internal_index = 0x1E1DB4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompareInfo_TypeDefinitionIndex = 737u;
#pragma pack(push, 1)
class CompareInfo : public ::Il2CppObject {
public:
    ::System::Globalization::SortVersion* m_SortVersion; // 0x10
    ::Mono::Globalization::Unicode::SimpleCollator* collator; // 0x18
    ::System::String* m_sortName; // 0x20
    ::System::String* m_name; // 0x28
    ::System::Int32 culture; // 0x30
    ::System::Int32 win32LCID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Mono::Globalization::Unicode::SimpleCollator*>** StaticGet_collators() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Mono::Globalization::Unicode::SimpleCollator*>**>(::Il2CppClass::GetStaticFieldFromIndex(CompareInfo_TypeDefinitionIndex, 0xEE70u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_managedCollation() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CompareInfo_TypeDefinitionIndex, 0x55A0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_managedCollationChecked() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CompareInfo_TypeDefinitionIndex, 0x55A1u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1D8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1DB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCompareInfo = ::System::Globalization::CompareInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetCompareInfo { static constexpr ::std::uintptr_t rva = 0x1E1D8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompareInfo"; using Fn = Fn_GetCompareInfo; };
    static ::System::Globalization::CompareInfo* GetCompareInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOMPAREINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CompareInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOMPAREINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnDeserializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E1D8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializing"; using Fn = Fn_OnDeserializing; };
    ::System::Void OnDeserializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E1D8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeserialized_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized_2 { static constexpr ::std::uintptr_t rva = 0x1E1D8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized_2; };
    ::System::Void OnDeserialized_2(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSerializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnSerializing { static constexpr ::std::uintptr_t rva = 0x1E1D8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializing"; using Fn = Fn_OnSerializing; };
    ::System::Void OnSerializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_ONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_ONSERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E1D8EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E1D8F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E1D8F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_Compare_2 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_Compare_2 { static constexpr ::std::uintptr_t rva = 0x1E1D9020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_2; };
    ::System::Int32 Compare_2(::System::String* a1, ::System::String* a2, ::System::Globalization::CompareOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare_2(::System::String* a1, ::System::String* a2, ::System::Globalization::CompareOptions a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_Compare_3 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_Compare_3 { static constexpr ::std::uintptr_t rva = 0x1E1D93A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare_3; };
    ::System::Int32 Compare_3(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Globalization::CompareOptions a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare_3(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Globalization::CompareOptions a7) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_CompareOrdinal = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompareOrdinal { static constexpr ::std::uintptr_t rva = 0x1E1D9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareOrdinal"; using Fn = Fn_CompareOrdinal; };
    static ::System::Int32 CompareOrdinal(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREORDINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREORDINAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IsPrefix = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_IsPrefix { static constexpr ::std::uintptr_t rva = 0x1E1D96C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsPrefix"; using Fn = Fn_IsPrefix; };
    ::System::Boolean IsPrefix(::System::String* a1, ::System::String* a2, ::System::Globalization::CompareOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_ISPREFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_ISPREFIX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPrefix(::System::String* a1, ::System::String* a2, ::System::Globalization::CompareOptions a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_IsSuffix = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_IsSuffix { static constexpr ::std::uintptr_t rva = 0x1E1D9E30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsSuffix"; using Fn = Fn_IsSuffix; };
    ::System::Boolean IsSuffix(::System::String* a1, ::System::String* a2, ::System::Globalization::CompareOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_ISSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_ISSUFFIX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSuffix(::System::String* a1, ::System::String* a2, ::System::Globalization::CompareOptions a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x1E1DA1E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::CompareOptions a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IndexOf(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::CompareOptions a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4, a5);
    }
    using Fn_LastIndexOf = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_LastIndexOf { static constexpr ::std::uintptr_t rva = 0x1E1DA8A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LastIndexOf"; using Fn = Fn_LastIndexOf; };
    ::System::Int32 LastIndexOf(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::CompareOptions a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_LastIndexOf(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Globalization::CompareOptions a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4, a5);
    }
    using Fn_GetSortKey = ::System::Globalization::SortKey* (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_GetSortKey { static constexpr ::std::uintptr_t rva = 0x1E1DAA90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetSortKey"; using Fn = Fn_GetSortKey; };
    ::System::Globalization::SortKey* GetSortKey(::System::String* a1, ::System::Globalization::CompareOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_GETSORTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::SortKey* (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_GETSORTKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Globalization::SortKey* CallVirtual_GetSortKey(::System::String* a1, ::System::Globalization::CompareOptions a2) {
        return ::unitysdk::invoke_virtual<::System::Globalization::SortKey*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_CreateSortKey = ::System::Globalization::SortKey* (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_CreateSortKey { static constexpr ::std::uintptr_t rva = 0x1E1DAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSortKey"; using Fn = Fn_CreateSortKey; };
    ::System::Globalization::SortKey* CreateSortKey(::System::String* a1, ::System::Globalization::CompareOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::SortKey* (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E1DAE10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E1DAF60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetHashCodeOfString = ::System::Int32 (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_GetHashCodeOfString { static constexpr ::std::uintptr_t rva = 0x1E1DB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeOfString"; using Fn = Fn_GetHashCodeOfString; };
    ::System::Int32 GetHashCodeOfString(::System::String* a1, ::System::Globalization::CompareOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCodeOfString_2 = ::System::Int32 (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetHashCodeOfString_2 { static constexpr ::std::uintptr_t rva = 0x1E1DB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeOfString"; using Fn = Fn_GetHashCodeOfString_2; };
    ::System::Int32 GetHashCodeOfString_2(::System::String* a1, ::System::Globalization::CompareOptions a2, ::System::Boolean a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E1DB350u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_UseManagedCollation = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseManagedCollation { static constexpr ::std::uintptr_t rva = 0x1E1D9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseManagedCollation"; using Fn = Fn_get_UseManagedCollation; };
    static ::System::Boolean get_UseManagedCollation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_GET_USEMANAGEDCOLLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_GET_USEMANAGEDCOLLATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCollator = ::Mono::Globalization::Unicode::SimpleCollator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCollator { static constexpr ::std::uintptr_t rva = 0x1E1D9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollator"; using Fn = Fn_GetCollator; };
    ::Mono::Globalization::Unicode::SimpleCollator* GetCollator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOLLATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Globalization::Unicode::SimpleCollator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOLLATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateSortKeyCore = ::System::Globalization::SortKey* (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_CreateSortKeyCore { static constexpr ::std::uintptr_t rva = 0x1E1DAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSortKeyCore"; using Fn = Fn_CreateSortKeyCore; };
    ::System::Globalization::SortKey* CreateSortKeyCore(::System::String* a1, ::System::Globalization::CompareOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEYCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::SortKey* (*)(void*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEYCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_internal_index_switch = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean, const ::MethodInfo*);
    struct Hook_internal_index_switch { static constexpr ::std::uintptr_t rva = 0x1E1DA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_index_switch"; using Fn = Fn_internal_index_switch; };
    ::System::Int32 internal_index_switch(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Globalization::CompareOptions a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_SWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_SWITCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_internal_compare_switch = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_internal_compare_switch { static constexpr ::std::uintptr_t rva = 0x1E1D9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_compare_switch"; using Fn = Fn_internal_compare_switch; };
    ::System::Int32 internal_compare_switch(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Globalization::CompareOptions a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_SWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_SWITCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_internal_compare_managed = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_internal_compare_managed { static constexpr ::std::uintptr_t rva = 0x1E1DB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_compare_managed"; using Fn = Fn_internal_compare_managed; };
    ::System::Int32 internal_compare_managed(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Globalization::CompareOptions a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_MANAGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_MANAGED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_internal_index_managed = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean, const ::MethodInfo*);
    struct Hook_internal_index_managed { static constexpr ::std::uintptr_t rva = 0x1E1DB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_index_managed"; using Fn = Fn_internal_index_managed; };
    ::System::Int32 internal_index_managed(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Globalization::CompareOptions a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_MANAGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_MANAGED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_assign_sortkey = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_assign_sortkey { static constexpr ::std::uintptr_t rva = 0x1E1DB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "assign_sortkey"; using Fn = Fn_assign_sortkey; };
    ::System::Void assign_sortkey(::Il2CppObject* a1, ::System::String* a2, ::System::Globalization::CompareOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_ASSIGN_SORTKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_ASSIGN_SORTKEY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_internal_compare = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook_internal_compare { static constexpr ::std::uintptr_t rva = 0x1E1DB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_compare"; using Fn = Fn_internal_compare; };
    ::System::Int32 internal_compare(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Globalization::CompareOptions a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_internal_index = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean, const ::MethodInfo*);
    struct Hook_internal_index { static constexpr ::std::uintptr_t rva = 0x1E1DB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_index"; using Fn = Fn_internal_index; };
    ::System::Int32 internal_index(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Globalization::CompareOptions a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompareInfo) == 0x38, "CompareInfo size mismatch");
static_assert(offsetof(CompareInfo, m_SortVersion) == 0x10, "CompareInfo.m_SortVersion offset mismatch");
static_assert(offsetof(CompareInfo, collator) == 0x18, "CompareInfo.collator offset mismatch");
static_assert(offsetof(CompareInfo, m_sortName) == 0x20, "CompareInfo.m_sortName offset mismatch");
static_assert(offsetof(CompareInfo, m_name) == 0x28, "CompareInfo.m_name offset mismatch");
static_assert(offsetof(CompareInfo, culture) == 0x30, "CompareInfo.culture offset mismatch");
static_assert(offsetof(CompareInfo, win32LCID) == 0x34, "CompareInfo.win32LCID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
